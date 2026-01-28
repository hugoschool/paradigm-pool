pub struct Chest {
    pub helmet: u32,
    pub suit: u32,
}

pub fn add_title(name: &String) -> String {
    let mut str = String::new();

    str.push_str("Astronaut ");
    str.push_str(name.as_str());
    return str;
}

pub fn sign_contract(name: &String) -> String {
    let mut str = String::from("I am honored to join the space program of The Union and I am willing to risk my life to explore space. Therefore, I renounce every right I have to sue The Union in the event of my death.\nSigned: ");
    str.push_str(name);

    return str;
}

pub fn sign_press_declaration(name: &String) -> String {
    let mut str = String::from("I am thrilled that I have been chosen in the space program of The Union. I will make The Union and my family proud by being a good astronaut, dedicated to the exploration of space. Cheers and see you on Venus !\nSigned: ");
    str.push_str(name);

    return str;
}

pub fn take_helmet(equipment_chest: &mut Chest, to_take: u32) {
    if equipment_chest.helmet >= to_take {
        equipment_chest.helmet -= to_take;
    }
}

pub fn take_suit(equipment_chest: &mut Chest, to_take: u32) {
    if equipment_chest.suit >= to_take {
        equipment_chest.suit -= to_take;
    }
}
