use std::fs;
use std::{env, process::ExitCode};

#[derive(Debug)]
enum FileError {
    NotReadable,
    NotFound,
}

fn get_departement_line(filename: &String, departement: &String) -> Result<String, FileError> {
    let content = match fs::read_to_string(filename) {
        Ok(content) => content,
        Err(_) => return Err(FileError::NotReadable),
    };

    let splits: Vec<&str> = content.split("\n").collect();

    for split in splits {
        if split.contains(departement) {
            return Ok(split.to_string());
        }
    }

    Err(FileError::NotFound)
}

fn get_number_from_line(line: &String) -> Result<f64, String> {
    // this is terrible but whatev tbh
    let mut second_part: Vec<&str> = line.split(": ").collect();
    let err = String::from("The document is probably not arrived yet...");
    second_part.remove(0);

    let str = match second_part.get(0) {
        Some(s) => s,
        None => return Err(err),
    };

    let nb_vec: Vec<&str> = str.split(" ").collect();
    let str = match nb_vec.get(0) {
        Some(s) => s,
        None => return Err(err),
    };

    match str.parse::<f64>() {
        Ok(f) => Ok(f),
        Err(_) => Err(err),
    }
}

fn percentage_calculation(a: f64, b: f64) -> f64 {
    ((100.0 * b) / a) - 100.0
}

fn main() -> ExitCode {
    let args: Vec<String> = env::args().collect();

    if args.len() != 4 {
        eprintln!("The document is probably not arrived yet...");
        return ExitCode::from(84);
    }

    let departement = args.get(3).unwrap();

    let file_a_line = get_departement_line(args.get(1).unwrap(), departement);
    let file_b_line = get_departement_line(args.get(2).unwrap(), departement);

    if file_a_line.is_err() && file_b_line.is_ok() {
        println!("Department created this year, no comparisons possible !");
        return ExitCode::SUCCESS;
    } else if file_a_line.is_ok() && file_b_line.is_err() {
        println!("Department deleted this year, no comparisons possible !");
        return ExitCode::SUCCESS;
    } else if file_a_line.is_err() && file_b_line.is_err() {
        // TODO: this also includes the case where it can't find a file
        // should probably figure out if there's a special error message for this one
        // or just a regular 84 error...
        eprintln!("The document is probably not arrived yet...");
        return ExitCode::from(84);
    }

    let a = match get_number_from_line(&file_a_line.unwrap()) {
        Ok(nb) => nb,
        Err(e) => {
            eprintln!("{}", e);
            return ExitCode::from(84);
        }
    };
    let b = match get_number_from_line(&file_b_line.unwrap()) {
        Ok(nb) => nb,
        Err(e) => {
            eprintln!("{}", e);
            return ExitCode::from(84);
        }
    };

    let final_percentage = percentage_calculation(a, b);
    print!("This year the budget of the department of {} has been ", departement);

    if final_percentage > 0.0 {
        println!("raised by {:.2}%", final_percentage);
    } else {
        println!("lowered by {:.2}%", final_percentage);
    }

    ExitCode::SUCCESS
}
