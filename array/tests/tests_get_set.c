/*
** EPITECH PROJECT, 2026
** day01
** File description:
** tests_get.c
*/

#include <criterion/criterion.h>
#include "array.h"

Test(array, get_set_simple_int) {
    array_t a;
    size_t len = 5;

    array_init(&a, len);

    int *d = malloc(sizeof(int));
    *d = 123;
    a.set(&a, 0, d);

    int *result = a.get(&a, 0);

    cr_assert(*result == 123);
}

Test(array, get_set_simple_char) {
    array_t a;
    size_t len = 5;

    array_init(&a, len);

    char *d = malloc(sizeof(char));
    *d = 'c';
    a.set(&a, 0, d);

    char *result = a.get(&a, 0);

    cr_assert(*result == 'c');
}

Test(array, set_too_big) {
    array_t a;
    size_t len = 5;

    array_init(&a, len);

    char *d = malloc(sizeof(char));
    *d = 'c';

    cr_assert(a.set(&a, 4, d) == true);
    cr_assert(a.set(&a, 5, d) == false);
    cr_assert(a.set(&a, 6, d) == false);
    cr_assert(a.set(&a, 123, d) == false);
}

Test(array, get_too_big) {
    array_t a;
    size_t len = 5;

    array_init(&a, len);

    char *d = malloc(sizeof(char));
    *d = 'c';
    a.set(&a, 4, d);

    cr_assert_not_null(a.get(&a, 4));
    cr_assert_null(a.get(&a, 5));
    cr_assert_null(a.get(&a, 6));
    cr_assert_null(a.get(&a, 123));
}
