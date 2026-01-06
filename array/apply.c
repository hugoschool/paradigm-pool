/*
** EPITECH PROJECT, 2026
** day01
** File description:
** apply.c
*/

#include "array.h"

void array_apply(array_t *t, void *(*function)(void *))
{
    for (size_t i = 0; i < t->_size; i++) {
        t->_array[i] = function(t->_array[i]);
    }
}
