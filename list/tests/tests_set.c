/*
** EPITECH PROJECT, 2026
** day01
** File description:
** tests_init.c
*/

#include <criterion/criterion.h>
#include "list.h"

Test(list, set_first) {
    list_t l;
    list_init(&l);

    char *str = strdup("Hello world");

    cr_assert(l.set(&l, 0, str) == false);

    l._head = node_init();

    cr_assert(l.set(&l, 0, str) == true);
    cr_assert_str_eq(l.get(&l, 0), "Hello world");
}

Test(list, set_second) {
    list_t l;
    list_init(&l);

    // first empty node
    l._head = node_init();

    // second node with data
    list_node_t *node = node_init();
    l._head->_next = node;

    char *str = strdup("Hello world");
    cr_assert(l.set(&l, 1, str) == true);

    char *result = l.get(&l, 1);
    cr_assert_str_eq(result, "Hello world");
}

Test(list, set_nonexistant) {
    list_t l;

    list_init(&l);

    cr_assert(l.set(&l, 123, NULL) == false);
}
