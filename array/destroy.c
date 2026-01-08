/*
** EPITECH PROJECT, 2026
** day01
** File description:
** destroy.c
*/

#include <stdlib.h>
#include "array.h"

void array_destroy(array_t *t)
{
    if (t->_array != NULL)
        free(t->_array);
}
