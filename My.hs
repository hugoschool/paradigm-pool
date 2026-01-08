{-
-- EPITECH PROJECT, 2026
-- day02
-- File description:
-- My.hs
-}

mySucc :: Int -> Int
mySucc a = a + 1

myIsNeg :: Int -> Bool
myIsNeg x = x < 0

myAbs :: Int -> Int
myAbs x = if myIsNeg x then x * (-1) else x
