/*
** EPITECH PROJECT, 2026
** day01
** File description:
** set.c
*/

#include "list.h"

bool list_set(list_t *t, size_t position, void *value)
{
    size_t index = 0;
    list_t *new = (list_t *)t;

    if (position == 0) {
        t->_data = value;
        return true;
    }
    while (new != NULL) {
        if (index == position) {
            new->_data = value;
            return true;
        }
        index++;
        new = new->_next;
    }
    return false;
}
