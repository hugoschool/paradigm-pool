{-
-- EPITECH PROJECT, 2026
-- rush2
-- File description:
-- pushswap_checker.hs
-}

import System.Environment (getArgs)
import System.Exit (exitWith, ExitCode (ExitFailure))
import Func (funcSA, funcSB, funcSC, funcPA, funcPB, funcRA, funcRB, funcRR, funcRRA, funcRRB, funcRRR)

isDigit :: [Char] -> Bool
isDigit [] = True
isDigit (a:b) = if (elem a ['0'..'9']) then isDigit b else False

isInt :: [Char] -> Bool
isInt a = (isDigit a) || ((head a) == '-' && (isDigit (tail a)))

errorHandling :: [String] -> Bool
errorHandling _ = True

funcDoNothing :: ([Int], [Int]) -> ([Int], [Int])
funcDoNothing (a, b) = (a, b) 

matchFunc :: [Char] -> (([Int],[Int]) -> ([Int], [Int]))
matchFunc "sa" = funcSA 
matchFunc "sb" = funcSB
matchFunc "sc" = funcSC
matchFunc "pa" = funcPA
matchFunc "pb" = funcPB
matchFunc "ra" = funcRA
matchFunc "rb" = funcRB
matchFunc "rr" = funcRR
matchFunc "rra" = funcRRA
matchFunc "rrb" = funcRRB
matchFunc "rrr" = funcRRR
matchFunc _ = funcDoNothing -- Default case

main :: IO ()
main = do
    args <- getArgs
    line <- getLine
    let array = words line -- jsp si ça va compiler.. faire un let?
    if errorHandling args then exitWith (ExitFailure 84)
    else putStrLn "Hello world"
