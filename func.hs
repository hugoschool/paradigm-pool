{-
-- EPITECH PROJECT, 2026
-- G-PDG-300-LYN-3-1-PDGRUSH2-10
-- File description:
-- func.hs
-}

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