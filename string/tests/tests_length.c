/*
** EPITECH PROJECT, 2026
** day01
** File description:
** tests_length.c
*/

#include <criterion/criterion.h>
#include <criterion/internal/assert.h>
#include "string.h"

Test(string, length_simple) {
    const char *str = "Hello world!";
    string_t s;

    string_init(&s, str);
    cr_assert(s._len == strlen(str));
}

Test(string, length_null) {
    string_t s;

    string_init(&s, NULL);
    cr_assert(s._len == 0);
}

Test(string, length_one_char) {
    const char *str = "c";
    string_t s;

    string_init(&s, str);
    cr_assert(s._len == strlen(str));
}
