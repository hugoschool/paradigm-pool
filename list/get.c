/*
** EPITECH PROJECT, 2026
** day01
** File description:
** get.c
*/

#include "list.h"

void *list_get(const list_t *t, size_t position)
{
    size_t index = 0;
    list_node_t *new = t->_head;

    if (t->_head == NULL)
        return NULL;
    if (position == 0)
        return new->_data;
    while (new != NULL) {
        if (index == position)
            return new->_data;
        index++;
        new = new->_next;
    }
    return NULL;
}
