/*
** EPITECH PROJECT, 2026
** day01
** File description:
** tests_init.c
*/

#include <criterion/criterion.h>
#include "list.h"

Test(list, init_simple) {
    list_t l;

    list_init(&l);

    cr_assert_null(l._data);
    cr_assert_null(l._next);
}
