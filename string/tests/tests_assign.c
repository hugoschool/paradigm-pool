/*
** EPITECH PROJECT, 2026
** day01
** File description:
** tests_assign.c
*/

#include <criterion/criterion.h>
#include <criterion/internal/assert.h>
#include <string.h>
#include "string.h"

Test(string, assign_simple) {
    const char *str = "Hello world!";
    string_t s;

    string_init(&s, str);
    cr_assert_str_eq(s._string, str);

    str = "World hello!!";
    s.assign(&s, str);
    cr_assert_str_eq(s._string, str);
    cr_assert_eq(s._len, strlen(str));
}

Test(string, assign_null_to_non_null) {
    string_t s;

    string_init(&s, NULL);
    cr_assert_null(s.data(&s));

    const char *str = "Hello world!";
    s.assign(&s, str);
    cr_assert_str_eq(s._string, str);
    cr_assert_eq(s._len, strlen(str));
}
