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
    if (size == 0) {
        free(t->_array);
        t->_array = NULL;
        t->_size = 0;
        return;
    }
    t->_array = realloc(t->_array, size * sizeof(void *));
    if (t->_array == NULL)
        abort();
    for (size_t i = t->_size; i < size; i++)
        t->_array[i] = NULL;
    t->_size = size;
}
