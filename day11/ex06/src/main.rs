use std::env;
use std::process::ExitCode;

struct Reactor {
    pub energy: i32,
    pub temperature: i32,
}

impl Reactor {
    fn stats(&self) {
        println!(
            "Reactor Stats: Energy {}, Temp {}",
            self.energy, self.temperature
        );
    }

    fn verify(&self) -> bool {
        if self.temperature > 800 {
            println!("CRITICAL MELTDOWN!");
            return false;
        }
        if self.energy >= 2000 {
            println!("Orbit achieved!");
            return false;
        }
        true
    }
}

#[derive(PartialEq)]
enum Materials {
    Uranium,
    Plutonium,
    OldBoot,
    Unknown,
    None,
}

impl Materials {
    fn from(material: &String) -> Materials {
        match material.to_lowercase().as_str() {
            "uranium" => Self::Uranium,
            "plutonium" => Self::Plutonium,
            "oldboot" => Self::OldBoot,
            "unknown" => Self::Unknown,
            &_ => Self::None,
        }
    }

    fn to_string(&self) -> String {
        match *self {
            Materials::Uranium => String::from("Uranium"),
            Materials::Plutonium => String::from("Plutonium"),
            Materials::OldBoot => String::from("OldBoot"),
            Materials::Unknown => String::from("Unknown"),
            Materials::None => String::from("None"),
        }
    }

    fn process(&self, reactor: &mut Reactor, kg: &u32) -> bool {
        let kg: i32 = *kg as i32;

        if *self != Materials::None {
            println!("Processing: {} ({}kg)", self.to_string(), kg);
        }

        match *self {
            Materials::Uranium => {
                reactor.energy += 40 * kg;
                reactor.temperature += 10 * kg;
            }
            Materials::Plutonium => {
                reactor.energy += 90 * kg;
                reactor.temperature += 60 * kg;
            }
            Materials::OldBoot => {
                reactor.energy += 20 * kg;
                reactor.temperature += 5 * kg;
            }
            Materials::Unknown => {
                if reactor.temperature % 2 == 0 {
                    reactor.energy += 400;
                } else {
                    reactor.energy -= 150;
                }
                reactor.temperature += 20 * kg;
            }
            Materials::None => return false,
        };
        true
    }
}

fn main() -> ExitCode {
    let args: Vec<String> = env::args().collect();

    if args.len() == 2 && (args[1] == "-h" || args[1] == "--help") {
        println!("Usage: ./gravity_well <Start_Energy> <Start_Temp> <Elem1> <Weight1> <Elem2> <Weight2> ...");
        return ExitCode::SUCCESS;
    }
    if args.len() < 3 || args.len() % 2 != 1 {
        return ExitCode::from(84);
    }

    let energy = match args[1].parse::<i32>() {
        Ok(a) => a,
        Err(_) => return ExitCode::from(84)
    };

    let temperature = match args[2].parse::<i32>() {
        Ok(a) => a,
        Err(_) => return ExitCode::from(84)
    };

    let mut reactor: Reactor = Reactor {
        energy: energy,
        temperature: temperature,
    };

    let mut i = 3;
    while i < args.len() {
        let material = Materials::from(&args[i]);
        let kg = args[i + 1].parse::<u32>().unwrap();

        if !material.process(&mut reactor, &kg) {
            println!("Error: Unknown element");
            return ExitCode::SUCCESS;
        }
        reactor.stats();
        if !reactor.verify() {
            return ExitCode::SUCCESS;
        }
        i += 2;
    }

    if reactor.energy < 2000 {
        println!("Out of fuel. We drift into the void...");
    }

    ExitCode::SUCCESS
}
