pub fn flying_sequence(
    mut countdown: u32,
    ignition: u32,
    secondary_activation: u32,
    thrust_duration: u32,
) {
    if countdown < ignition || secondary_activation < 30 {
        println!("Wrong flying sequence, go back to the lab !");
        return;
    }

    while countdown > 0 {
        if countdown == ignition {
            println!("Main engine ignition");
        }
        println!("Liftoff in {}...", countdown);
        countdown -= 1;
    }

    println!("Liftoff ! We have liftoff !");

    let mut i: u32 = 0;

    while i < secondary_activation + thrust_duration {
        if i == secondary_activation {
            println!("T+{} : Secondary engines ignition", i);
        }
        if i > 0 && i % 10 == 0 {
            println!("T+{} : Everything is fine", i);
        }
        if i == secondary_activation - 10 {
            println!("T+{} : Main engine cutoff", i);
            println!("T+{} : Main engine decoupling", i + 1);
        }
        i += 1;
    }
    println!("T+{} : Secondary engines cutoff. We're in orbit !", i);
}
