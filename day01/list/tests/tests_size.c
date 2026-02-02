/*
** EPITECH PROJECT, 2026
** day01
** File description:
** tests_init.c
*/

#include <criterion/criterion.h>
#include "list.h"

Test(list, size_initial_data_null) {
    list_t l;
    list_init(&l);

    cr_assert(l.size(&l) == 0);

    l._head = node_init();
    // first node
    char *first_str = strdup("nice data");
    l._head->_data = first_str;

    cr_assert(l.size(&l) == 1);

    // second node
    list_node_t *node = node_init();

    char *str = strdup("Hello world");
    node->_data = str;

    l._head->_next = node;

    cr_assert(l.size(&l) == 2);
}
