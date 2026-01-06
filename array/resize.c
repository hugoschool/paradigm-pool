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
    void **new_array = NULL;

    if (new_size == 0) {
        t->_array = NULL;
        t->_size = 0;
        t->_amount = 0;
        return;
    }
    new_array = calloc(new_size, sizeof(void *));
    if (new_array == NULL)
        abort();
    for (size_t i = 0; i < t->_amount; i++)
        new_array[i] = t->_array[i];
    free(t->_array);
    t->_array = new_array;
    t->_size = new_size;
}
