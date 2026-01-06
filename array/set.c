/*
** EPITECH PROJECT, 2026
** day01
** File description:
** set.c
*/

#include <stdbool.h>
#include "array.h"

bool array_set(array_t *t, size_t index, void *value)
{
    if (index >= t->_size)
        return false;
    if (index > t->_amount)
        t->_amount = index;
    t->_array[index] = value;
    return true;
}
