/*
** EPITECH PROJECT, 2026
** day01
** File description:
** tests_apply.c
*/

#include <criterion/criterion.h>
#include "list.h"

void *test_apply(void *item)
{
    (void) item;
    char *str = strdup("Hello world!");
    return str;
}

Test(list, apply_simple) {
    list_t l;
    list_init(&l);

    l.push_back(&l, NULL);
    l.push_back(&l, NULL);
    l.push_back(&l, NULL);
    l.push_back(&l, NULL);
    l.push_back(&l, NULL);

    size_t len = l.size(&l);

    cr_assert(len == 5);

    l.apply(&l, &test_apply);

    for (size_t i = 0; i < len; i++) {
        cr_assert_str_eq(l.get(&l, i), "Hello world!");
    }
}
