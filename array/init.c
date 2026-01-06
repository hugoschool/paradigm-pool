/*
** EPITECH PROJECT, 2026
** day01
** File description:
** init.c
*/

#include <stdlib.h>
#include "array.h"

static void array_init_methods(array_t *t)
{
    t->apply = &array_apply;
    t->empty = &array_empty;
    t->size = &array_size;
    t->resize = &array_resize;
    t->get =  &array_get;
    t->set = &array_set;
}

void array_init(array_t *t, size_t size)
{
    t->_array = calloc(size, sizeof(void *));
    t->_amount = 0;
    t->_size = size;
    array_init_methods(t);
}
