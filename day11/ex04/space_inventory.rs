pub enum ItemType {
    Tool,
    Weapon(u32),
}

pub struct Item {
    pub name: String,
    pub item_type: ItemType,
    pub price: f32,
    pub usage: u8,
}

pub fn get_damage(item: &Item) -> u32 {
    match item.item_type {
        ItemType::Weapon(damage) => damage,
        ItemType::Tool => 0,
    }
}

pub fn use_item(item: &mut Item, usage: u8) {
    if item.usage >= usage {
        item.usage -= usage;
        if item.usage < 25 {
            item.price *= 0.25;
        }
    }
}

pub fn is_used(item: &Item) -> bool {
    item.usage < 25
}

pub fn harmonize_price(lhs: &mut Item, rhs: &mut Item) {
    if lhs.price < rhs.price {
        lhs.price = rhs.price;
    } else if rhs.price < lhs.price {
        rhs.price = lhs.price;
    }
}
