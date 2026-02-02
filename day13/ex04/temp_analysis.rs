pub fn calculate_average_temperature(readings: &[f64]) -> Option<f64> {
    let filtered: Vec<&f64> = readings
        .iter()
        .filter(|reading| **reading >= -273.15)
        .collect();

    if filtered.len() == 0 {
        return None;
    }

    let result: f64 = filtered.iter().map(|reading| *reading + 2.0).sum();

    Some(result / filtered.len() as f64)
}
