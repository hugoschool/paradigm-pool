/*
** EPITECH PROJECT, 2026
** day01
** File description:
** tests_append.c
*/

#include <criterion/criterion.h>
#include <string.h>
#include "string.h"

Test(string, append_simple) {
    const char *str = "Hello";
    string_t s;

    string_init(&s, str);
    s.append(&s, " world!");

    cr_assert_str_eq(s._string, "Hello world!");
    cr_assert_eq(s._len, strlen("Hello world!"));
}

Test(string, append_to_null) {
    const char *str = NULL;
    string_t s;

    string_init(&s, str);
    s.append(&s, " world!");

    cr_assert_str_eq(s._string, " world!");
    cr_assert_eq(s._len, strlen(" world!"));
}

Test(string, append_null) {
    const char *str = "Hello";
    string_t s;

    string_init(&s, str);
    s.append(&s, NULL);

    cr_assert_str_eq(s._string, "Hello");
    cr_assert_eq(s._len, strlen("Hello"));
}
