use std::collections::HashMap;

pub struct Stock {
    pub quantity: u32,
    pub total_value: u32,
}

pub fn consolidate_inventory(orders: &[(&str, u32, u32)]) -> HashMap<String, Stock> {
    let mut hash_map: HashMap<String, Stock> = HashMap::new();

    for order in orders {
        if order.1 == 0 {
            continue;
        }
        let stock = Stock {
            quantity: order.1,
            total_value: order.1 * order.2
        };
        match hash_map.get(order.0) {
            Some(_) => {
                hash_map.get_mut(order.0).unwrap().quantity += stock.quantity;
                hash_map.get_mut(order.0).unwrap().total_value += stock.total_value;
            },
            None => {
                hash_map.insert(order.0.to_string(), stock);
            },
        }
    }

    hash_map
}
