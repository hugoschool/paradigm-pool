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
    list_node_t *new = t->_head;

    while (new != NULL) {
        size++;
        new = new->_next;
    }
    return size;
}
