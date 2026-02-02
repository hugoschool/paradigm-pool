/*
** EPITECH PROJECT, 2026
** day01
** File description:
** tests_init.c
*/

#include <criterion/criterion.h>
#include "list.h"

Test(list, get_first) {
    list_t l;

    list_init(&l);

    cr_assert_null(l.get(&l, 0));
}

Test(list, get_nonexistant) {
    list_t l;

    list_init(&l);

    cr_assert_null(l.get(&l, 123));
}

Test(list, get_second) {
    list_t l;
    list_init(&l);

    // empty node
    char *str = strdup("Hello world");
    l._head = node_init();

    // only node
    list_node_t *node = node_init();
    node->_data = str;

    l._head->_next = node;

    char *result = l.get(&l, 1);

    cr_assert_str_eq(result, "Hello world");
}
