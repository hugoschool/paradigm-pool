/*
** EPITECH PROJECT, 2026
** day01
** File description:
** tests_empty.c
*/

#include <criterion/criterion.h>
#include "array.h"

Test(array, empty_simple) {
    array_t a;
    size_t len = 5;

    array_init(&a, len);

    cr_assert(a.empty(&a) == false);
}
