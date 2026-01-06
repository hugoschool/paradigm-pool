/*
** EPITECH PROJECT, 2026
** day01
** File description:
** get.c
*/

#include "array.h"

void *array_get(const array_t *t, size_t index)
{
    if (index >= t->_size)
        return NULL;
    return t->_array[index];
}
