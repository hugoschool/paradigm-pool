{-
-- EPITECH PROJECT, 2026
-- day03
-- File description:
-- Tree.hs
-}

data Tree a = Empty | Node (Tree a) a (Tree a) deriving (Show)

instance Functor Tree where
    fmap f Empty = Empty
    fmap f (Node left mid right) = Node (fmap f left) (f mid) (fmap f right)

instance Foldable Tree where
    foldl _ a Empty = a
    foldl f a x = foldl f a (treeToList x)

    foldr _ a Empty = a
    foldr f a x = foldr f a (treeToList x)

addInTree :: Ord a => a -> Tree a -> Tree a
addInTree value Empty = Node Empty value Empty
addInTree value (Node left mid right)
    | value < mid = Node (addInTree value left) mid right
    | value >= mid = Node left mid (addInTree value right)

listToTree :: Ord a => [a] -> Tree a
listToTree [] = Empty
listToTree (elem:list) = addInTree elem (listToTree list)

treeToList :: Tree a -> [a]
treeToList Empty = []
treeToList (Node left mid right) = treeToList left ++ [mid] ++ treeToList right

treeSort :: Ord a => [a] -> [a]
treeSort list = treeToList (listToTree list)
