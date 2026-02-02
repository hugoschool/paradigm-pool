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

Test(array, resize_to_zero) {
    array_t a;
    size_t len = 5;

    array_init(&a, len);
    a.resize(&a, 0);

    cr_assert(a._size == 0);
    cr_assert(a.empty(&a) == true);
    cr_assert_null(a.get(&a, 0));
    cr_assert_null(a.set(&a, 0, "Thing"));
}
