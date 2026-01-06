/*
** EPITECH PROJECT, 2026
** day01
** File description:
** empty.c
*/

#include <criterion/criterion.h>
#include "string.h"

Test(string, empty_hello_world) {
    string_t s;

    string_init(&s, "Hello world!");
    cr_assert(s.empty(&s) == false);
}

Test(string, empty_should_be_true) {
    string_t s;

    string_init(&s, "");
    cr_assert(s.empty(&s) == true);
}

Test(string, empty_null) {
    string_t s;

    string_init(&s, NULL);
    cr_assert(s.empty(&s) == true);
}
