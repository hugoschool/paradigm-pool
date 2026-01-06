/*
** EPITECH PROJECT, 2026
** day01
** File description:
** resize.c
*/

#include <stdlib.h>
#include "array.h"

void array_resize(array_t *t, size_t size)
{
    const size_t new_size = t->_size + size;

    if (new_size == 0) {
        t->_array = NULL;
        t->_size = 0;
        t->_amount = 0;
        return;
    }
    t->_array = realloc(t->_array, new_size * sizeof(void *));
    if (t->_array == NULL)
        abort();
    t->_size = new_size;
}
