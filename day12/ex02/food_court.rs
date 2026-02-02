pub struct Recipe {
    pub name: String,
    pub ingredients: Vec<String>,
}

pub fn get_ingredient_quantity(ingredient: &str) -> Result<usize, String> {
    match ingredient {
        "Space Bacon" => Ok(42),
        "Dehydrated Eggs" => Ok(120),
        "Soy Milk" => Ok(5),
        "Antimatter" => panic!("BOOM! The kitchen exploded!"),
        "Recycled Water" => Err("Machine broken".to_owned()),
        _ => Err("Food not found".to_owned()),
    }
}

pub fn resolve_recipe(name: &str) -> Result<Recipe, String> {
    let mut ingredients: Vec<String> = Vec::new();

    match name {
        "Space Omelette" => {
            ingredients.push("Space Bacon".to_string());
            ingredients.push("Dehydrated Eggs".to_string());
            Ok(Recipe {
                name: "Space Omelette".to_string(),
                ingredients: ingredients,
            })
        }
        "Corpse Reviver" => {
            ingredients.push("Soy Milk".to_string());
            ingredients.push("Recycled Water".to_string());
            Ok(Recipe {
                name: "Corpse Reviver".to_string(),
                ingredients: ingredients,
            })
        }
        "Quantum Brownie" => {
            ingredients.push("Space Bacon".to_string());
            ingredients.push("Antimatter".to_string());
            Ok(Recipe {
                name: "Quantum Brownie".to_string(),
                ingredients: ingredients,
            })
        }
        _ => Err("Meal not on menu".to_owned()),
    }
}

pub fn check_availability(recipe: &Recipe) -> Result<String, String> {
    for value in recipe.ingredients.iter() {
        get_ingredient_quantity(value)?;
    }
    Ok("All ingredients available".to_owned())
}

pub fn cook_meal(order: &str) -> Result<String, String> {
    let recipe = resolve_recipe(order)?;

    _ = check_availability(&recipe)?;
    Ok(format!("The {} is ready!", recipe.name))
}
