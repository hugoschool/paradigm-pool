/*
** EPITECH PROJECT, 2026
** day01
** File description:
** tests_resize.c
*/

#include <criterion/criterion.h>
#include "array.h"

Test(array, resize_simple) {
    array_t a;
    size_t len = 5;
    size_t new_len = 10;

    array_init(&a, len);
    a.resize(&a, new_len);

    cr_assert(a._size == new_len);
}
