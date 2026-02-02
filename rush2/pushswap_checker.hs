{-
-- EPITECH PROJECT, 2026
-- rush2
-- File description:
-- pushswap_checker.hs
-}
{-# OPTIONS_GHC -Wno-unrecognised-pragmas #-}
{-# HLINT ignore "Redundant ==" #-}
{-# HLINT ignore "Use foldr" #-}
{-# HLINT ignore "Use null" #-}
{-# HLINT ignore "Use void" #-}

import System.Environment (getArgs)
import System.Exit (exitWith, ExitCode (ExitFailure))
import Func (funcSA, funcSB, funcSC, funcPA, funcPB, funcRA, funcRB, funcRR, funcRRA, funcRRB, funcRRR, myQuickSort, funcDoNothing)

isDigit :: [Char] -> Bool
isDigit [] = True
isDigit (a:b) = elem a ['0'..'9'] && isDigit b

isInt :: [Char] -> Bool
isInt a = isDigit a || (head a == '-' && isDigit (tail a))

checkOperations :: [String] -> Bool
checkOperations [] = True
checkOperations (x:xs)
            | elem x ["sa", "sb", "sc", "pa", "pb", "ra",
                "rb", "rr", "rra", "rrb", "rrr"] == False = False
            | otherwise = checkOperations xs

checkArgs :: [String] -> Bool
checkArgs [] = True
checkArgs (x:xs) | isInt x == False = False
                 | otherwise = checkArgs xs

errorHandling :: [String] -> [String] -> Bool
errorHandling args array | checkOperations array == False = False
                         | checkArgs args == False = False
                         | otherwise = True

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
matchFunc _ = funcDoNothing

doOperations :: ([Int], [Int]) -> [String] -> ([Int], [Int])
doOperations tuple [] = tuple
doOperations tuple [x] = matchFunc x tuple
doOperations tuple (x:xs) = doOperations (matchFunc x tuple) xs

stringArrayToIntArray :: [String] -> [Int]
stringArrayToIntArray array = [read i | i <- array]

isSorted :: [Int] -> Bool
isSorted list
        | list == myQuickSort (<) list = True
        | otherwise = False

checkResults :: ([Int], [Int]) -> String -> IO ()
checkResults (a,b) ""
    | isSorted a = putStrLn "OK" >> return ()
    | otherwise = putStrLn "KO" >> return ()
checkResults (a,b) line
            | length b /= 0 || isSorted a == False = putStr "KO: "
                >> print (a, b)
                >> exitWith (ExitFailure 84)
            | otherwise = putStrLn "OK"

main :: IO ()
main = do
    args <- getArgs
    line <- getLine
    let array = words line

    if errorHandling args array == False then
        exitWith (ExitFailure 84)
    else
        checkResults (doOperations (stringArrayToIntArray args, []) array) line
