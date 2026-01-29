pub fn is_number(number: &str) -> bool {
    let trimmed = number.trim();
    let mut prev_number = false;
    let mut already_dot = false;

    for (i, c) in trimmed.chars().enumerate() {
        if i > 0 && c == '-' {
            return false;
        }
        if c == '.' && prev_number == false {
            return false;
        }
        if c == '.' && already_dot == true {
            return false;
        }
        if c.is_digit(10) {
            prev_number = true;
        } else {
            if c == '.' {
                already_dot = true;
            }
            prev_number = false
        }
    }
    prev_number
}
