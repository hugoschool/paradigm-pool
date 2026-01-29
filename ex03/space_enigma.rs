pub enum Message {
    ClearString(String),
    DigitalCode(u32),
    Encrypted(String, u32),
}

#[derive(PartialEq)]
pub enum SecurityClass {
    Civilian,
    Diplomatic,
    Military,
}

pub struct Transmission {
    pub message: Message,
    pub security: SecurityClass,
    pub signal_strength: u8,
}

pub fn solve_enigma(transmission: Transmission, daily_key: u32) -> Result<String, String> {
    if transmission.signal_strength == 0 {
        return Err("Signal lost".to_owned());
    } else if transmission.signal_strength < 20 {
        return Err("Signal too weak".to_owned());
    };

    if transmission.security == SecurityClass::Military {
        if daily_key != 4242 {
            return Err("Security Breach: Invalid Key".to_owned());
        }
    };

    let final_string: String;
    match transmission.message {
        Message::ClearString(content) => {
            if content == "Bomb" {
                return Err("Panic: Bomb detected".to_owned());
            } else {
                final_string = content;
            }
        }
        Message::DigitalCode(code) => {
            if code == 404 {
                final_string = "Not Found".to_string();
            } else if code == 200 {
                final_string = "OK".to_string();
            } else {
                final_string = format!("Code: {}", code);
            }
        }
        Message::Encrypted(content, key_id) => {
            if key_id == daily_key {
                final_string = content;
            } else {
                return Err("Encryption Error: Wrong Key".to_owned());
            }
        }
    };

    let mut complexity_score: i32 = 0;
    for c in final_string.chars() {
        if c.is_digit(10) {
            complexity_score -= 1;
        } else if c.is_alphabetic() {
            complexity_score += 1;
        }
    }

    if complexity_score < 0 {
        return Err("Artificial Noise".to_owned());
    } else {
        return Ok(final_string);
    }
}
