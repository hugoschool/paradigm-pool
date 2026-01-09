{-
-- EPITECH PROJECT, 2026
-- day03
-- File description:
-- DoOp.hs
-}

import System.Environment (getArgs)
import System.Exit (exitWith, ExitCode(ExitFailure))

myElem :: Eq a => a -> [a] -> Bool
myElem _ [] = False
myElem i (x:xs)
    | i == x = True
    | otherwise = myElem i xs

safeDiv :: Int -> Int -> Maybe Int
safeDiv _ 0 = Nothing
safeDiv x y = Just (div x y)

safeNth :: [a] -> Int -> Maybe a
safeNth [] _ = Nothing
safeNth (x:xs) 0 = Just x
safeNth (x:xs) i = safeNth xs (i - 1)

safeSucc :: Maybe Int -> Maybe Int
safeSucc Nothing = Nothing
safeSucc (Just a) = Just (a + 1)

safeSuccFmap :: Maybe Int -> Maybe Int
safeSuccFmap Nothing = Nothing
safeSuccFmap a = fmap (+1) a

safeSuccBind :: Maybe Int -> Maybe Int
safeSuccBind Nothing = Nothing
safeSuccBind a = a >>= (\ x -> Just (x + 1))

myLookup :: Eq a => a -> [(a, b)] -> Maybe b
myLookup _ [] = Nothing
myLookup a (x:xs)
    | a == fst x = Just (snd x)
    | otherwise = myLookup a xs

maybeDo :: (a -> b -> c) -> Maybe a -> Maybe b -> Maybe c
maybeDo _ Nothing _ = Nothing
maybeDo _ _ Nothing = Nothing
maybeDo f (Just x) (Just y) = Just (f x y)

-- maybeDoBind :: (a -> b -> c) -> Maybe a -> Maybe b -> Maybe c
-- maybeDoBind _ Nothing _ = Nothing
-- maybeDoBind _ _ Nothing = Nothing
-- maybeDoBind f x y = x y >>= f

-- maybeDoDo :: (a -> b -> c) -> Maybe a -> Maybe b -> Maybe c

-- maybeDoFmap :: (a -> b -> c) -> Maybe a -> Maybe b -> Maybe c

myIsDigit :: Char -> Bool
myIsDigit a = myElem a ['0', '1', '2', '3', '4', '5', '6', '7', '8', '9']

strIsDigit :: [Char] -> Bool
strIsDigit [] = True
strIsDigit (x:xs)
    | myIsDigit x == True = strIsDigit xs
    | otherwise = False

readInt :: [Char] -> Maybe Int
readInt a
    | length a == 0 = Nothing
    | strIsDigit a == True || (head a == '-' && strIsDigit (tail a))
        = Just (read a :: Int)
    | otherwise = Nothing

getLineLength :: IO Int
getLineLength = do
    s <- getLine
    return (length s)

printAndGetLength :: String -> IO Int
printAndGetLength x =
    putStrLn x >>
    return (length x)

printBoxMiddle :: Int -> Char -> IO ()
printBoxMiddle 0 _ = return ()
printBoxMiddle len c =
    putChar c >>
    printBoxMiddle (len - 1) c

printBoxTopBottom :: Int -> IO ()
printBoxTopBottom len =
    putChar '+' >>
    printBoxMiddle ((len - 1) * 2) '-' >>
    putChar '+' >>
    putChar '\n'

printBoxMiddlePart :: Int -> Int -> IO ()
printBoxMiddlePart 0 _ = return ()
printBoxMiddlePart i len =
    putChar '|' >>
    printBoxMiddle ((len - 1) * 2) ' ' >>
    putChar '|' >>
    putChar '\n' >>
    printBoxMiddlePart (i - 1) len

printBox :: Int -> IO ()
printBox 0 = return ()
printBox 1 = putStrLn "++"
printBox len
    | len < 0 = return ()
    | otherwise =
        printBoxTopBottom len >>
        printBoxMiddlePart (len - 2) len >>
        printBoxTopBottom len

concatLines :: Int -> IO String
concatLines 0 = return ""
concatLines n = do
    s <- getLine
    line <- concatLines (n - 1)
    return (s ++ line)

getInt :: IO (Maybe Int)
getInt = do
    s <- getLine
    return ((return s) >>= readInt)

verifyArgs :: [String] -> IO ()
verifyArgs [] = exitWith (ExitFailure 84)
verifyArgs x
    | length x /= 3 = exitWith (ExitFailure 84)
    | otherwise = return ()

doOpInner :: Maybe Int -> String -> Maybe Int -> IO (Maybe Int)
doOpInner Nothing _ _ = exitWith (ExitFailure 84)
doOpInner _ _ Nothing = exitWith (ExitFailure 84)
doOpInner a "+" b = return (maybeDo (+) a b)
doOpInner a "-" b = return (maybeDo (-) a b)
doOpInner a "*" b = return (maybeDo (*) a b)
doOpInner (Just a) "/" (Just b) = return (safeDiv a b)
doOpInner a "%" b = return (maybeDo (mod) a b)
doOpInner _ _ _ = exitWith (ExitFailure 84)

printResult :: Maybe Int -> IO ()
printResult Nothing = exitWith (ExitFailure 84)
printResult (Just x) = print x

doOp :: [String] -> IO ()
doOp x = do
    result <- doOpInner (readInt (x !! 0)) (x !! 1) (readInt (x !! 2))
    printResult result

    return ()

main :: IO ()
main = do
    x <- getArgs
    verifyArgs x

    doOp x
