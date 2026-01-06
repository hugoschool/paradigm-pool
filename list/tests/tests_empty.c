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

    char *str = strdup("Hello world");
    l._data = str;

    cr_assert(l.empty(&l) == false);
}

Test(list, empty_initial_data_null) {
    list_t l;
    list_init(&l);

    cr_assert(l.empty(&l) == true);

    list_t new_l;
    list_init(&new_l);

    char *str = strdup("Hello world");
    new_l._data = str;

    l._next = &new_l;

    cr_assert(l.empty(&l) == false);
}
