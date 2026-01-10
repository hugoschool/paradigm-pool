{-
-- EPITECH PROJECT, 2026
-- rush2
-- File description:
-- pushswap_checker.hs
-}

import System.Exit (exitWith, ExitCode (ExitFailure))

isDigit :: [Char] -> Bool
isDigit [] = True
isDigit (a:b) = if (myElem a ['0'..'9']) then isDigit b else False

isInt :: [Char] -> Bool
isInt a = (isDigit a) || ((head a) == '-' && (isDigit (tail a))) 

errorHandling :: [String] -> Bool
errorHandling _ = False

funcSA :: [Int] -> [Int]

funcPA :: [Int] ->Int -> [Int]

matchFunc :: [Char] -> ([Int] -> [Int])
matchFunc "sa" = funcSA
matchFunc "pa" 

matchArgsReturnType

main :: IO ()
main = do
    args <- getArgs
    if errorHandling args then exitWith (ExitFailure 84)
    else putStrLn "Hello world"
