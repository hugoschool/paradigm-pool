/*
** EPITECH PROJECT, 2026
** day01
** File description:
** tests_size.c
*/

#include <criterion/criterion.h>
#include "array.h"

Test(array, size_simple) {
    array_t a;
    size_t len = 5;

    array_init(&a, len);
    cr_assert(a.size(&a) == len);
}
