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
    string_t s;

    string_init(&s, "Hello world!");
    cr_assert_str_eq(s._string, "Hello world!");
}

Test(string, init_null) {
    string_t s;

    string_init(&s, NULL);
    cr_assert_null(s._string);
}
