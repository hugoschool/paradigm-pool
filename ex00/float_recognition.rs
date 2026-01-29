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

#[cfg(test)]
mod tests {
    use super::*;

    #[test]
    fn test_correct() {
        assert!(is_number("42.42") == true);
        assert!(is_number("-0.4") == true);
        assert!(is_number("-.4") == false);
    }

    #[test]
    fn test_spaces() {
        assert!(is_number("123            . 456") == false);
        assert!(is_number("123            .456") == false);
        assert!(is_number("   \t123.456    ") == true);
    }

    #[test]
    fn test_multiple_decimals() {
        assert!(is_number("42.24.42") == false);
    }

    #[test]
    fn test_full_string() {
        assert!(is_number("Yo") == false);
        assert!(is_number("yeet") == false);
        assert!(is_number("-yeet") == false);
        assert!(is_number("-.yeet") == false);
        assert!(is_number("-0.yeet") == false);
    }

    #[test]
    fn test_negative_in_the_middle() {
        assert!(is_number("42-") == false);
        assert!(is_number("4-2") == false);
        assert!(is_number("-42") == true);
    }
}
