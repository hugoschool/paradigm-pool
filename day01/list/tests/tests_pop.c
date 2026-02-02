/*
** EPITECH PROJECT, 2026
** day01
** File description:
** tests_pop.c
*/

#include <criterion/criterion.h>
#include <string.h>
#include "list.h"

Test(list, pop_front_simple) {
    list_t l;

    list_init(&l);

    char *str = strdup("hello world");
    l.push_back(&l, str);
    l.push_back(&l, NULL);
    char *end_str = strdup("END");
    l.push_back(&l, end_str);

    cr_assert(l.size(&l) == 3);

    l.pop_front(&l);

    cr_assert(l.size(&l) == 2);

    cr_assert_null(l.get(&l, 0));
    cr_assert_str_eq(l.get(&l, 1), "END");
}

Test(list, pop_front_none) {
    list_t l;
    list_init(&l);

    l.pop_front(&l);
    cr_assert(l.size(&l) == 0);
}

Test(list, pop_front_all) {
    list_t l;

    list_init(&l);

    char *str = strdup("hello world");
    l.push_back(&l, str);
    l.push_back(&l, NULL);
    char *end_str = strdup("END");
    l.push_back(&l, end_str);

    cr_assert(l.size(&l) == 3);

    l.pop_front(&l);
    l.pop_front(&l);
    l.pop_front(&l);

    cr_assert(l.size(&l) == 0);

    cr_assert_null(l._head);
}

Test(list, pop_back_simple) {
    list_t l;

    list_init(&l);

    char *str = strdup("hello world");
    l.push_back(&l, str);
    l.push_back(&l, NULL);
    char *end_str = strdup("END");
    l.push_back(&l, end_str);

    cr_assert(l.size(&l) == 3);

    l.pop_back(&l);

    cr_assert(l.size(&l) == 2);

    cr_assert_str_eq(l.get(&l, 0), "hello world");
    cr_assert_null(l.get(&l, 1));
}

Test(list, pop_back_all) {
    list_t l;

    list_init(&l);

    char *str = strdup("hello world");
    l.push_back(&l, str);
    l.push_back(&l, NULL);
    char *end_str = strdup("END");
    l.push_back(&l, end_str);

    cr_assert(l.size(&l) == 3);

    l.pop_back(&l);
    l.pop_back(&l);
    l.pop_back(&l);

    cr_assert(l.size(&l) == 0);

    cr_assert_null(l._head);
}

Test(list, pop_back_none) {
    list_t l;
    list_init(&l);

    l.pop_back(&l);
    cr_assert(l.size(&l) == 0);
}

Test(list, pop_front_and_back_simple) {
    list_t l;

    list_init(&l);

    char *str = strdup("hello world");
    l.push_back(&l, str);
    l.push_back(&l, NULL);
    char *end_str = strdup("END");
    l.push_back(&l, end_str);

    cr_assert(l.size(&l) == 3);

    l.pop_front(&l);
    l.pop_back(&l);

    cr_assert(l.size(&l) == 1);

    cr_assert_null(l.get(&l, 0));
}
