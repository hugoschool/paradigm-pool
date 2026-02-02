#[derive(Debug, PartialEq)]
pub enum FlightStatus {
    OnTime,
    Delayed(u32),      // Delay in minutes
    Cancelled(String), // Reason for cancellation
}

fn parse_status(string: &str) -> Result<FlightStatus, String> {
    if string == "ONTIME" {
        return Ok(FlightStatus::OnTime);
    }

    let splits: Vec<&str> = string.split(" ").collect();

    let status = match splits.get(0) {
        Some(s) => s,
        None => return Err("Unknown status".to_owned()),
    };

    match status {
        &"DELAYED" => {
            let arg = match splits.get(1) {
                Some(s) => s,
                None => return Err("Bad delay".to_owned()),
            };
            let t = match arg.parse::<u32>() {
                Ok(t) => t,
                Err(_) => return Err("Bad delay".to_owned()),
            };
            Ok(FlightStatus::Delayed(t))
        }
        &"CANCELLED" => {
            // surely there's a better way to do this...
            let mut strings: Vec<String> = splits.iter().map(|v| v.to_string()).into_iter().collect();
            strings.remove(0);

            Ok(FlightStatus::Cancelled(strings.join(" ")))
        }
        _ => Err("Unknown status".to_owned()),
    }
}

#[derive(Debug)]
pub struct Flight {
    pub id: String,
    pub destination: String,
    pub time: u32, // Time in 24 h format (e.g., 1430 for 14:30)
    pub status: FlightStatus,
}

pub fn parse_flight(line: &str) -> Result<Flight, String> {
    let splits: Vec<&str> = line.split(",").collect();
    let mut flight = Flight {
        id: String::new(),
        destination: String::new(),
        time: 0,
        status: FlightStatus::OnTime,
    };

    if splits.len() != 4 {
        return Err("Bad format".to_owned());
    }

    flight.id = splits.get(0).unwrap().to_string();
    flight.destination = splits.get(1).unwrap().to_string();
    flight.time = match splits.get(2).unwrap().parse::<u32>() {
        Ok(t) => t,
        Err(_) => return Err("Bad time".to_owned()),
    };
    flight.status = parse_status(splits.get(3).unwrap())?;

    Ok(flight)
}

pub fn build_schedule(raw_logs: Vec<&str>) -> Vec<Flight> {
    let mut flights: Vec<Flight> = Vec::new();

    for log in raw_logs {
        match parse_flight(log) {
            Ok(flight) => {
                flights.push(flight);
            },
            Err(_) => {},
        }
    }

    flights.sort_by(|a, b| a.time.cmp(&b.time));

    flights
}
