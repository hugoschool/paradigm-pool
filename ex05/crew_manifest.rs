pub fn create_crew(size: i32) -> Vec<String> {
    let crew: Vec<String>;

    if size > 0 {
        crew = Vec::with_capacity(size as usize);
    } else {
        crew = Vec::new();
    }
    return crew;
}

pub fn join_crew(crew: &mut Vec<String>, name: String) {
    crew.push(name);
}

pub fn survey_crew(crew: &Vec<String>) -> usize {
    crew.len()
}

pub fn leave_crew(crew: &mut Vec<String>, name: &str) {
    if let Some(i) = crew.iter().position(|crewmate| *crewmate.as_str() == *name) {
        crew.remove(i);
    };
}
