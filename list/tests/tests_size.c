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

    cr_assert(l.size(&l) == 1);

    char *first_str = strdup("nice data");
    l._data = first_str;

    cr_assert(l.size(&l) == 1);

    list_t new_l;
    list_init(&new_l);

    char *str = strdup("Hello world");
    new_l._data = str;

    l._next = &new_l;

    cr_assert(l.size(&l) == 2);
}
