pub fn compute_survivable_days(
    water_quantity: f32,
    water_cycles: u32,
    food_quantity: f32,
    nb_crew: u32,
) -> u32 {
    let food_days: u32 = ((food_quantity * 1000.0) / (500.0 * nb_crew as f32)) as u32;
    let water_days = (water_quantity as u32 * water_cycles) / (2 * nb_crew);

    println!(
        "If the mission can embark {}L of water, {}kg of food and the water recycler can do {} water cycles... With {} crew members, there is enough water for {} day(s) and enough food for {} day(s).",
        water_quantity, food_quantity, water_cycles, nb_crew, water_days, food_days
    );

    if water_days < food_days {
        water_days
    } else {
        food_days
    }
}
