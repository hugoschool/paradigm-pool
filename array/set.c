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
    if (value != NULL)
        t->_amount++;
    else
        t->_amount--;
    t->_array[index] = value;
    return true;
}
