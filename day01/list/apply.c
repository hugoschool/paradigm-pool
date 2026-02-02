/*
** EPITECH PROJECT, 2026
** day01
** File description:
** apply.c
*/

#include "list.h"

void list_apply(list_t *t, void *(*function)(void *))
{
    list_node_t *node = t->_head;

    while (node != NULL) {
        node->_data = function(node->_data);
        node = node->_next;
    }
}
