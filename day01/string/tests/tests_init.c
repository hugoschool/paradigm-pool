/*
** EPITECH PROJECT, 2026
** day01
** File description:
** init.c
*/

#include <criterion/criterion.h>
#include <criterion/internal/assert.h>
#include "string.h"

Test(string, init_simple) {
    const char *str = "Hello world!";
    string_t s;

    string_init(&s, str);
    cr_assert_str_eq(s._string, str);
    cr_assert(s._len == strlen(str));
}

Test(string, init_null) {
    string_t s;

    string_init(&s, NULL);
    cr_assert_null(s._string);
    cr_assert(s._len == 0);
}
