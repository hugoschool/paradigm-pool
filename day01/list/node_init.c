/*
** EPITECH PROJECT, 2026
** day01
** File description:
** node_init.c
*/

#include <stdlib.h>
#include "list.h"

list_node_t *node_init(void)
{
    list_node_t *node = malloc(sizeof(list_node_t));

    if (node == NULL)
        abort();
    node->_data = NULL;
    node->_next = NULL;
    return node;
}
