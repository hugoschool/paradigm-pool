/*
** EPITECH PROJECT, 2026
** day01
** File description:
** size.c
*/

#include "list.h"

size_t list_size(const list_t *t)
{
    size_t size = 0;
    list_t *new = (list_t *)t;

    if (t->_next == NULL)
        return 0;
    while (new != NULL) {
        if (new->_data != NULL)
            size++;
        new = new->_next;
    }
    return size;
}
