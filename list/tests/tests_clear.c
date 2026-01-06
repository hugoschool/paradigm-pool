/*
** EPITECH PROJECT, 2026
** day01
** File description:
** tests_clear.c
*/

#include <criterion/criterion.h>
#include "list.h"

Test(list, clear_with_nothing) {
    list_t l;
    list_init(&l);

    l.clear(&l);

    cr_assert(l.empty(&l) == true);
}

Test(list, clear_simple) {
    list_t l;
    list_init(&l);

    l.push_back(&l, NULL);
    l.push_back(&l, NULL);
    l.push_back(&l, NULL);
    l.push_back(&l, NULL);

    cr_assert(l.size(&l) == 4);

    l.clear(&l);

    cr_assert_null(l._head);
    cr_assert(l.empty(&l) == true);
}
