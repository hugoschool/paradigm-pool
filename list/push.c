/*
** EPITECH PROJECT, 2026
** day01
** File description:
** push.c
*/

#include "list.h"

void list_push_front(list_t *t, void *value)
{
    list_node_t *node = node_init();

    node->_data = value;
    node->_next = t->_head;
    t->_head = node;
}

void list_push_back(list_t *t, void *value)
{
    list_node_t *cur = t->_head;
    list_node_t *node = node_init();

    node->_data = value;
    if (cur != NULL) {
        while (cur->_next != NULL)
            cur = cur->_next;
        cur->_next = node;
    } else {
        t->_head = node;
    }
}
