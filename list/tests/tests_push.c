/*
** EPITECH PROJECT, 2026
** day01
** File description:
** tests_push.c
*/

#include <criterion/criterion.h>
#include <string.h>
#include "list.h"

#include <stdio.h>
Test(list, push_back_simple) {
    list_t l;

    list_init(&l);

    char *str = strdup("hello world");
    l.push_back(&l, str);
    l.push_back(&l, NULL);
    char *end_str = strdup("END");
    l.push_back(&l, end_str);

    size_t size = l.size(&l);
    cr_assert(size == 3);

    cr_assert_str_eq(l.get(&l, 0), "hello world");
    cr_assert_null(l.get(&l, 1));
    cr_assert_str_eq(l.get(&l, 2), "END");
}

Test(list, push_front_simple) {
    list_t l;

    list_init(&l);

    char *str = strdup("hello world");
    l.push_front(&l, str);
    l.push_front(&l, NULL);
    char *end_str = strdup("END");
    l.push_front(&l, end_str);

    size_t size = l.size(&l);
    cr_assert(size == 3);

    cr_assert_str_eq(l.get(&l, 0), "END");
    cr_assert_null(l.get(&l, 1));
    cr_assert_str_eq(l.get(&l, 2), "hello world");
}

Test(list, push_front_and_back_simple) {
    list_t l;

    list_init(&l);

    char *str = strdup("hello world");
    l.push_front(&l, str);
    char *end_str = strdup("END");
    l.push_back(&l, end_str);

    size_t size = l.size(&l);
    cr_assert(size == 2);

    cr_assert_str_eq(l.get(&l, 0), "hello world");
    cr_assert_str_eq(l.get(&l, 1), "END");
}
