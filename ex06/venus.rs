use std::fmt::Display;

use crate::life_struct::{Board, GameOfLife};

fn neighbours(x: i64, y: i64, board: &Board) -> u32 {
    let x_neighbours = [x - 1, x, x + 1];
    let y_neighbours = [y - 1, y, y + 1];
    let mut neighbours = 0;

    for y_neighbour in y_neighbours {
        for x_neighbour in x_neighbours {
            if x == x_neighbour && y == y_neighbour {
                continue;
            }
            if (0 <= x_neighbour)
                && x_neighbour < board.size_x
                && (0 <= y_neighbour)
                && y_neighbour < board.size_y
            {
                if board.board[(x_neighbour * board.size_x + y_neighbour) as usize] == 'o' {
                    neighbours += 1;
                }
            }
        }
    }
    return neighbours;
}

impl GameOfLife for Board {
    fn new(size_x: i64, size_y: i64) -> Self {
        let mut vec: Vec<char> = Vec::with_capacity((size_x * size_y) as usize);

        for _ in 0..(size_x * size_y) {
            vec.push('.');
        }

        Board {
            size_x,
            size_y,
            board: vec,
        }
    }

    fn next(&mut self) {
        let mut new_board = Board::new(self.size_x, self.size_y);

        for y in 0..self.size_y {
            for x in 0..self.size_x {
                let cell = self.board[(x * self.size_x + y) as usize];
                let neighbours_value = neighbours(x, y, self);

                if cell != 'o' && neighbours_value == 3 {
                    new_board.board[(x * self.size_x + y) as usize] = 'o';
                } else if cell == 'o' && (neighbours_value == 2 || neighbours_value == 3) {
                    new_board.board[(x * self.size_x + y) as usize] = 'o';
                } else {
                    new_board.board[(x * self.size_x + y) as usize] = '.';
                }
            }
        }
        self.board = new_board.board;
    }

    fn add_life(&mut self, x: i64, y: i64) -> Result<(), String> {
        if x < 0 || y < 0 || x >= self.size_x || y >= self.size_y {
            return Err("Wrong index".to_owned());
        }
        self.board[(x * self.size_x + y) as usize] = 'o';
        Ok(())
    }
}

impl Display for Board {
    fn fmt(&self, f: &mut std::fmt::Formatter<'_>) -> std::fmt::Result {
        let mut str = String::new();

        for y in 0..self.size_y {
            for x in 0..self.size_x {
                let c = self.board[(x * self.size_x + y) as usize];
                str.push(c);
            }
            if y < self.size_y - 1 {
                str.push('\n');
            }
        }

        write!(f, "{}", str)
    }
}
