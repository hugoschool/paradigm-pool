/*
** EPITECH PROJECT, 2026
** day01
** File description:
** tests_clear.c
*/

#include <criterion/criterion.h>
#include <criterion/internal/assert.h>
#include "string.h"

Test(string, clear_simple) {
    const char *str = "Hello world!";
    string_t s;

    string_init(&s, str);
    cr_assert_str_eq(s._string, str);

    s.clear(&s);
    cr_assert_null(s._string);
    cr_assert_eq(s._len, 0);
}

Test(string, clear_null) {
    string_t s;

    string_init(&s, NULL);
    cr_assert_null(s._string);

    s.clear(&s);
    cr_assert_null(s._string);
    cr_assert_eq(s._len, 0);
}
