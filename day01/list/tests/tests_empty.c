/*
** EPITECH PROJECT, 2026
** day01
** File description:
** tests_init.c
*/

#include <criterion/criterion.h>
#include "list.h"

Test(list, empty_simple) {
    list_t l;

    list_init(&l);

    cr_assert(l.empty(&l) == true);

    l._head = node_init();
    char *str = strdup("Hello world");
    l._head->_data = str;
    l._head->_next = NULL;

    cr_assert(l.empty(&l) == false);
}

Test(list, empty_initial_node) {
    list_t l;
    list_init(&l);

    cr_assert(l.empty(&l) == true);

    list_node_t *node = node_init();

    char *str = strdup("Hello world");
    node->_data = str;

    l._head = node;

    cr_assert(l.empty(&l) == false);
}

Test(list, empty_with_nothing) {
    list_t l;
    list_init(&l);

    cr_assert(l.empty(&l) == true);
}
