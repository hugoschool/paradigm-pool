{-
-- EPITECH PROJECT, 2026
-- G-PDG-300-LYN-3-1-PDGRUSH2-10
-- File description:
-- func.hs
-}
module Func where
swap :: [Int] -> [Int]
swap (x:[]) = [x]
swap (x:xs) = [last xs] ++ (init xs) ++ [x]

funcSA :: ([Int], [Int]) -> ([Int], [Int])
funcSA ([], b) = ([], b)
funcSA (a, b) = (swap a, b)

funcSB :: ([Int], [Int]) -> ([Int], [Int])
funcSB (a, []) = (a, [])
funcSB (a, b) = (a, swap b)

funcSC :: ([Int], [Int]) -> ([Int], [Int])
funcSC ([], []) = ([], [])
funcSC ([], b) = ([], swap b)
funcSC (a, []) = (swap a, [])
funcSC (a, b) = (swap a, swap b)

funcPA :: ([Int], [Int]) -> ([Int], [Int])
funcPA ([], b) = ([], b)

funcPB :: ([Int], [Int]) -> ([Int], [Int])
funcPB (a, b) = (a, b)

funcRA :: ([Int], [Int]) -> ([Int], [Int])
funcRA (a, b) = (a, b)

funcRB :: ([Int], [Int]) -> ([Int], [Int])
funcRB (a, b) = (a, b)

funcRR :: ([Int], [Int]) -> ([Int], [Int])
funcRR (a, b) = (a, b)

funcRRA :: ([Int], [Int]) -> ([Int], [Int])
funcRRA (a, b) = (a, b)

funcRRB :: ([Int], [Int]) -> ([Int], [Int])
funcRRB (a, b) = (a, b)

funcRRR :: ([Int], [Int]) -> ([Int], [Int])
funcRRR (a, b) = (a, b)