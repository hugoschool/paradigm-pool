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
    size_t len2 = 10;

    array_init(&a, len);
    a.resize(&a, len2);

    cr_assert(a._size == (len + len2));
}
