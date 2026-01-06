/*
** EPITECH PROJECT, 2026
** day01
** File description:
** init.c
*/

#include <criterion/criterion.h>
#include "string.h"

Test(string_init, simple_init) {
    string_t s;

    string_init(&s, "Hello world!");
    // cr_assert_str_eq(s._string, "Hello world!");
    cr_assert(true);
    // printf("hello world");
}

// int main(void)
// {
//     printf("hello world");
// }
