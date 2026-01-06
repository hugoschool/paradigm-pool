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

    list_t new_l;
    list_init(&new_l);

    char *str = strdup("Hello world");
    new_l._data = str;
    l._next = &new_l;

    char *result = l.get(&l, 1);

    cr_assert_str_eq(result, "Hello world");
}
