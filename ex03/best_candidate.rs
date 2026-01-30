pub fn winning_candidate<T: std::cmp::PartialOrd>(candidates: &[T]) -> Option<&T> {
    if candidates.len() == 0 {
        return None;
    }

    let mut winner = &candidates[0];
    for candidate in candidates {
        if candidate > winner {
            winner = candidate;
        }
    }
    Some(winner)
}
