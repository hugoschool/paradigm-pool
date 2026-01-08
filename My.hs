{-
-- EPITECH PROJECT, 2026
-- day02
-- File description:
-- My.hs
-}

{-# OPTIONS_GHC -Wno-unrecognised-pragmas #-}
{-# HLINT ignore "Use min" #-}
{-# HLINT ignore "Use max" #-}
{-# HLINT ignore "Use foldl" #-}

mySucc :: Int -> Int
mySucc a = a + 1

myIsNeg :: Int -> Bool
myIsNeg x = x < 0

myAbs :: Int -> Int
myAbs x = if myIsNeg x then x * (-1) else x

myMin :: Int -> Int -> Int
myMin x y = if x <= y then x else y

myMax :: Int -> Int -> Int
myMax x y = if x <= y then y else x

myTuple :: a -> b -> (a, b)
myTuple x y = (x, y)

myTruple :: a -> b -> c -> (a, b, c)
myTruple x y z = (x, y, z)

myFst :: (a, b) -> a
myFst (x, y) = x

mySnd :: (a, b) -> b
mySnd (x, y) = y

mySwap :: (a , b) -> (b , a)
mySwap (x, y) = (y, x)

myHead :: [a] -> a
myHead (x:_) = x
myHead [] = error "Empty list"

myTail :: [a] -> [a]
myTail (x:y) = y
myTail [] = error "Empty list"

myLengthInner :: [a] -> Int -> Int
myLengthInner [] b = b
myLengthInner (x:y) b = myLengthInner y (b + 1)

myLength :: [a] -> Int
myLength [] = 0
myLength a = myLengthInner a 0

myNthInner :: [a] -> Int -> Int -> a
myNthInner [] n i = error "Index too big"
myNthInner (x:y) n i = if n == i then x else myNthInner y n (i + 1)

myNth :: [a] -> Int -> a
myNth x n = if myIsNeg n then error "Negative index" else myNthInner x n 0

myTakeInner :: Int -> [a] -> [a] -> [a]
myTakeInner 0 _ y = y
myTakeInner _ [] _ = []
myTakeInner n (x:xs) y = x : myTakeInner (n - 1) xs y

myTake :: Int -> [a] -> [a]
myTake n x = myTakeInner n x []

myDrop :: Int -> [a] -> [a]
myDrop 0 y = y
myDrop _ [] = []
myDrop x (y:z) = myDrop (x - 1) z

myAppend :: [a] -> [a] -> [a]
myAppend [] y = y
myAppend (x:xs) y = x : myAppend xs y

myReverse :: [a] -> [a]
myReverse [] = []
myReverse (x:[]) = [x]
myReverse (x:y) = myAppend (myReverse y) [x]

myInit :: [a] -> [a]
myInit [] = error "Empty list"
myInit x = myTake (myLength x - 1) x

myLast :: [a] -> a
myLast [] = error "Empty list"
myLast x = myNth x (myLength x - 1)

myZip :: [a] -> [b] -> [(a , b)]
myZip _ [] = []
myZip [] _ = []
myZip (x:xs) (y:ys) = (x, y) : myZip xs ys

myUnzip :: [(a, b)] -> ([a], [b])
myUnzip [] = ([], [])
myUnzip ((a, b):xs) = (a : myFst(myUnzip xs), b : mySnd(myUnzip xs))

myMap :: (a -> b) -> [a] -> [b]
myMap _ [] = []
myMap f (x:xs) = f x : (myMap f xs)

myFilter :: (a -> Bool) -> [a] -> [a]
myFilter _ [] = []
myFilter f (x:xs) = if f x then x : myFilter f xs else myFilter f xs

myFoldl :: (b -> a -> b) -> b -> [a] -> b
myFoldl _ x [] = x
myFoldl f x (y:ys) = myFoldl f (f x y) ys

myFoldr :: (a -> b -> b) -> b -> [a] -> b
myFoldr _ x [] = x
myFoldr f x (y:ys) = f y (myFoldr f x ys)

myInvFilter :: (a -> Bool) -> [a] -> [a]
myInvFilter _ [] = []
myInvFilter f (x:xs)
    | f x == False = x : myInvFilter f xs
    | otherwise = myInvFilter f xs

myPartition :: (a -> Bool) -> [a] -> ([a], [a])
myPartition _ [] = ([], [])
myPartition f x = (myFilter f x, myInvFilter f x)

myFilterQS :: (a -> a -> Bool) -> a -> [a] -> [a]
myFilterQS _ _ [] = []
myFilterQS f a (x:xs)
    | f x a = x : myFilterQS f a xs
    | otherwise = myFilterQS f a xs

myInvFilterQS :: (a -> a -> Bool) -> a -> [a] -> [a]
myInvFilterQS _ _ [] = []
myInvFilterQS f a (x:xs)
    | f x a == False = x : myInvFilterQS f a xs
    | otherwise = myInvFilterQS f a xs

myPartitionQS :: (a -> a -> Bool) -> a -> [a] -> ([a], [a])
myPartitionQS _ _ [] = ([], [])
myPartitionQS f a x = (myFilterQS f a x, myInvFilterQS f a x)

-- this kind of looks like lisp lol
myQuickSort :: (a -> a -> Bool) -> [a] -> [a]
myQuickSort _ [] = []
myQuickSort f (x:xs) =
    myAppend
        (myAppend
            (myQuickSort f (myFst (myPartitionQS f x xs))) [x])
        (myQuickSort f (mySnd (myPartitionQS f x xs)))
