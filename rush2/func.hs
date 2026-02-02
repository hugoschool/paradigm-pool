{-
-- EPITECH PROJECT, 2026
-- G-PDG-300-LYN-3-1-PDGRUSH2-10
-- File description:
-- func.hs
-}
{-# OPTIONS_GHC -Wno-unrecognised-pragmas #-}
{-# HLINT ignore "Use :" #-}
{-# HLINT ignore "Redundant ==" #-}

module Func where

myQuickSort :: (a -> a -> Bool) -> [a] -> [a]
myQuickSort _ [] = []
myQuickSort a (b:c) = let left = myQuickSort a [i | i <- c, a i b == True]
                          right = myQuickSort a [i | i <- c, a i b == False]
                      in (left ++ [b] ++ right)


swap :: [Int] -> [Int]
swap [x] = [x]
swap (x:y:xs) = [y] ++ [x] ++ xs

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
funcPA (a, []) = (a, [])
funcPA (a, x:xs) = ([x] ++ a, xs)

funcPB :: ([Int], [Int]) -> ([Int], [Int])
funcPB ([], b) = ([], b)
funcPB (x:xs, b) = (xs, [x] ++ b)


rotate :: [Int] -> [Int]
rotate (x:xs) = xs ++ [x]

funcRA :: ([Int], [Int]) -> ([Int], [Int])
funcRA ([], b) = ([], b)
funcRA (a, b) = (rotate a, b)

funcRB :: ([Int], [Int]) -> ([Int], [Int])
funcRB (a, []) = (a, [])
funcRB (a, b) = (a, rotate b)

funcRR :: ([Int], [Int]) -> ([Int], [Int])
funcRR ([], []) = ([], [])
funcRR ([], b) = ([], rotate b)
funcRR (a, []) = (rotate a, [])
funcRR (a, b) = (rotate a, rotate b)


rrotate :: [Int] -> [Int]
rrotate x = [last x] ++ init x

funcRRA :: ([Int], [Int]) -> ([Int], [Int])
funcRRA ([], b) = ([], b)
funcRRA (a, b) = (rrotate a, b)

funcRRB :: ([Int], [Int]) -> ([Int], [Int])
funcRRB (a, []) = (a, [])
funcRRB (a, b) = (a, rrotate b)

funcRRR :: ([Int], [Int]) -> ([Int], [Int])
funcRRR ([], []) = ([], [])
funcRRR ([], b) = ([], rrotate b)
funcRRR (a, []) = (rrotate a, [])
funcRRR (a, b) = (rrotate a, rrotate b)

funcDoNothing :: ([Int], [Int]) -> ([Int], [Int])
funcDoNothing x = x
