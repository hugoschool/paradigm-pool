/*
** EPITECH PROJECT, 2026
** day01
** File description:
** pop.c
*/

#include <stdlib.h>
#include "list.h"

void list_pop_front(list_t *t)
{
    list_node_t *node = t->_head;
    list_node_t *save = NULL;

    if (node == NULL)
        return;
    if (node->_next != NULL)
        save = node->_next;
    free(node);
    t->_head = save;
}

void list_pop_back(list_t *t)
{
    list_node_t *prev = t->_head;
    list_node_t *node = t->_head;

    if (node == NULL)
        return;
    if (t->size(t) == 1) {
        free(t->_head);
        t->_head = NULL;
        return;
    }
    while (node->_next != NULL) {
        prev = node;
        node = node->_next;
    }
    free(node);
    prev->_next = NULL;
}
