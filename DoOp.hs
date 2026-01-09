{-
-- EPITECH PROJECT, 2026
-- day03
-- File description:
-- DoOp.hs
-}

myElem :: Eq a => a -> [a] -> Bool
myElem _ [] = False
myElem i (x:xs)
    | i == x = True
    | otherwise = myElem i xs
