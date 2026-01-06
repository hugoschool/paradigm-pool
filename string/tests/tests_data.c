/*
** EPITECH PROJECT, 2026
** day01
** File description:
** tests_data.c
*/

#include <criterion/criterion.h>
#include <criterion/internal/assert.h>
#include "string.h"

Test(string, data_simple) {
    const char *str = "Hello world!";
    string_t s;

    string_init(&s, str);
    cr_assert_str_eq(s.data(&s), str);
}

Test(string, data_null) {
    string_t s;

    string_init(&s, NULL);
    cr_assert_null(s.data(&s));
}
