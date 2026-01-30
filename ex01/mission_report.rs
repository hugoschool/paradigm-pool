use std::cmp::Ordering;
use std::fmt::Display;

#[derive(Debug, PartialEq, Eq)]
pub enum MissionState {
    Planned,
    InProgress,
    Completed,
    Failed,
}

#[derive(Debug, Clone, PartialEq, Eq)]
pub struct Rover {
    pub name: String,
    pub fuel_level: u8,
    pub map_sectors: Vec<u32>,
}

#[derive(Debug)]
pub struct Mission {
    pub mission_name: String,
    pub rover: Rover,
    pub state: MissionState,
}

impl Display for MissionState {
    fn fmt(&self, f: &mut std::fmt::Formatter<'_>) -> std::fmt::Result {
        match *self {
            MissionState::Planned => write!(f, "PLANNED"),
            MissionState::InProgress => write!(f, "IN PROGRESS"),
            MissionState::Completed => write!(f, "COMPLETED"),
            MissionState::Failed => write!(f, "FAILED"),
        }
    }
}

impl Ord for MissionState {
    fn cmp(&self, other: &Self) -> std::cmp::Ordering {
        match (self, other) {
            (MissionState::Planned, MissionState::InProgress) => Ordering::Less,
            (MissionState::Planned, MissionState::Completed) => Ordering::Greater,
            (MissionState::Planned, MissionState::Failed) => Ordering::Less,
            (MissionState::InProgress, MissionState::Planned) => Ordering::Greater,
            (MissionState::InProgress, MissionState::Completed) => Ordering::Greater,
            (MissionState::InProgress, MissionState::Failed) => Ordering::Less,
            (MissionState::Completed, MissionState::Planned) => Ordering::Less,
            (MissionState::Completed, MissionState::InProgress) => Ordering::Less,
            (MissionState::Completed, MissionState::Failed) => Ordering::Less,
            (MissionState::Failed, MissionState::Planned) => Ordering::Greater,
            (MissionState::Failed, MissionState::InProgress) => Ordering::Greater,
            (MissionState::Failed, MissionState::Completed) => Ordering::Greater,
            _ => Ordering::Equal,
        }
    }
}

impl PartialOrd for MissionState {
    fn partial_cmp(&self, other: &Self) -> Option<std::cmp::Ordering> {
        Some(self.cmp(other))
    }
}

impl Display for Rover {
    fn fmt(&self, f: &mut std::fmt::Formatter<'_>) -> std::fmt::Result {
        write!(f, "Rover: {} (Fuel: {}%)", self.name, self.fuel_level)
    }
}

impl Display for Mission {
    fn fmt(&self, f: &mut std::fmt::Formatter<'_>) -> std::fmt::Result {
        write!(
            f,
            "[{}] {}\n  > Assigned {}\n  > Map Coverage: {} sectors",
            self.state,
            self.mission_name,
            self.rover,
            self.rover.map_sectors.len()
        )
    }
}

impl PartialEq for Mission {
    fn eq(&self, other: &Self) -> bool {
        self.mission_name == other.mission_name
    }
}
