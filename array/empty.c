/*
** EPITECH PROJECT, 2026
** day01
** File description:
** empty.c
*/

#include "array.h"

bool array_empty(const array_t *t)
{
    if (t->_amount == 0 || t->_size == 0)
        return true;
    return false;
}
