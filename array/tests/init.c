/*
** EPITECH PROJECT, 2026
** day01
** File description:
** init.c
*/

#include <criterion/criterion.h>
#include "array.h"

Test(array, init_simple) {
    array_t a;
    size_t len = 5;

    array_init(&a, len);

    cr_assert_not_null(a._array);
    for (size_t i = 0; i < len; i++) {
        cr_assert_null(a._array[i]);
    }
}
