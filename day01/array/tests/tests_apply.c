/*
** EPITECH PROJECT, 2026
** day01
** File description:
** tests_apply.c
*/

#include <criterion/criterion.h>
#include <string.h>
#include "array.h"

void *test_apply(void *item)
{
    (void) item;
    char *str = strdup("Hello world!");
    return str;
}

Test(array, apply_simple) {
    array_t a;
    size_t len = 5;

    array_init(&a, len);

    a.apply(&a, &test_apply);

    for (size_t i = 0; i < len; i++) {
        cr_assert_str_eq(a._array[i], "Hello world!");
    }
}
