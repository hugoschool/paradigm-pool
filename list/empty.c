/*
** EPITECH PROJECT, 2026
** day01
** File description:
** empty.c
*/

#include "list.h"

bool list_empty(const list_t *t)
{
    list_t *new = (list_t *)t;

    if (t->_data != NULL)
        return false;
    while (new != NULL) {
        if (new->_data != NULL)
            return false;
        new = new->_next;
    }
    return true;
}
