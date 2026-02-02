pub struct Report {
    pub sample_count: usize,
    pub total_energy: f64,
}

pub fn fusion_processing(temp_log: &[&str], rpm_log: &[u32]) -> Report {
    let filtered_temps: Vec<f64> = temp_log
        .iter()
        .filter(|temp| temp.parse::<f64>().is_ok())
        .map(|temp| temp.parse::<f64>().unwrap())
        .collect();

    let filtered_rpm: Vec<&u32> = rpm_log.iter().filter(|rpm| **rpm >= 2500).collect();

    let zipped: Vec<(&f64, &&u32)> = filtered_temps
        .iter()
        .zip(filtered_rpm.iter()).collect();

    let mut result = 0.0;

    zipped.iter().for_each(|pair| {
        let energy = *pair.0 / **pair.1 as f64;
        if energy > 100.0 {
            result += 100.0
        } else {
            result += energy
        };
    });

    Report {
        sample_count: zipped.len(),
        total_energy: result,
    }
}
