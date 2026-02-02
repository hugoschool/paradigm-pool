/*
** EPITECH PROJECT, 2026
** day01
** File description:
** empty.c
*/

#include "list.h"

bool list_empty(const list_t *t)
{
    list_node_t *new = t->_head;

    if (t->_head != NULL)
        return false;
    while (new != NULL) {
        if (new->_next != NULL)
            return false;
        new = new->_next;
    }
    return true;
}
