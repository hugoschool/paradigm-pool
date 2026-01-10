{-
-- EPITECH PROJECT, 2026
-- rush2
-- File description:
-- pushswap_checker.hs
-}

import System.Exit (exitWith, ExitCode (ExitFailure))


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
