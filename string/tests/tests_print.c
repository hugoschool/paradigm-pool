/*
** EPITECH PROJECT, 2026
** day01
** File description:
** tests_print.c
*/

#include <criterion/criterion.h>
#include <criterion/redirect.h>
#include "string.h"

void stdout_redirect()
{
    setbuf(stdout, NULL);
    cr_redirect_stdout();
}

Test(string, print_hello_world, .init = stdout_redirect) {
    string_t s;

    string_init(&s, "Hello world!\n");
    s.print(&s);
    cr_assert_stdout_eq_str("Hello world!\n");
}

Test(string, print_empty, .init = stdout_redirect) {
    string_t s;

    string_init(&s, "");
    s.print(&s);
    cr_assert_stdout_eq_str("");
}

Test(string, print_null, .init = stdout_redirect) {
    string_t s;

    string_init(&s, NULL);
    s.print(&s);
    cr_assert_stdout_eq_str("");
}
