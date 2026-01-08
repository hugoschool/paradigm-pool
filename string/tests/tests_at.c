/*
** EPITECH PROJECT, 2026
** day01
** File description:
** tests_at.c
*/

#include <criterion/criterion.h>
#include "string.h"

Test(string, at_hello_world) {
    string_t s;

    string_init(&s, "Hello world!");
    cr_assert_eq(s.at(&s, 0), 'H');
}

Test(string, at_inexistant_too_low) {
    string_t s;

    string_init(&s, "Hello world!");
    cr_assert_eq(s.at(&s, -123), -1);
}

Test(string, at_inexistant_too_high) {
    string_t s;

    string_init(&s, "Hello world!");
    cr_assert_eq(s.at(&s, 123), -1);
}

Test(string, at_after_clear) {
    string_t s;

    string_init(&s, "Hello world!");
    s.clear(&s);
    cr_assert_eq(s.at(&s, 0), -1);
}

Test(string, at_last_char) {
    string_t s;

    string_init(&s, "Marvin");
    cr_assert_eq(s.at(&s, 6), -1);
}
