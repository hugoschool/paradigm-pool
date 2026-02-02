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
    list_node_t *new = t->_head;

    if (position == 0) {
        if (new != NULL) {
            new->_data = value;
            return true;
        } else
            return false;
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
