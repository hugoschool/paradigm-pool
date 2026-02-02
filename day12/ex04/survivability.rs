pub struct ShipAssessment {
    pub water_quantity: f32,
    pub water_cycles: u32,
    pub food_quantity: f32,
}

pub struct StudyResult {
    pub rock_name: String,
    pub reachable: bool,
    pub ship_index: usize,
}

pub fn compute_survivable_days(needs: &ShipAssessment, nb_crew: u32) -> u32 {
    if nb_crew == 0 {
        return 0;
    }
    let food_days: u32 = ((needs.food_quantity * 1000.0) / (500.0 * nb_crew as f32)) as u32;
    let water_days = (needs.water_quantity as u32 * needs.water_cycles) / (3 * nb_crew);

    if water_days < food_days {
        water_days
    } else {
        food_days
    }
}

pub fn study_ships(
    ships: &[ShipAssessment],
    rocks_to_visit: &[(String, u32)],
    rock: String,
    nb_crew: u32,
) -> StudyResult {
    let rock_index = match rocks_to_visit.iter().position(|(str, _)| *str == rock) {
        Some(index) => index,
        None => {
            return StudyResult {
                rock_name: "Error".to_string(),
                reachable: false,
                ship_index: 0,
            };
        }
    };

    for (i, ship) in ships.iter().enumerate() {
        let days = compute_survivable_days(ship, nb_crew);

        let rock_visit = &rocks_to_visit[rock_index];
        if rock_visit.0 == rock && rock_visit.1 < days {
            return StudyResult {
                rock_name: rock,
                reachable: true,
                ship_index: i,
            };
        }
    }

    StudyResult {
        rock_name: rock,
        reachable: false,
        ship_index: 0,
    }
}
