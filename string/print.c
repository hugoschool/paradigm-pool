/*
** EPITECH PROJECT, 2026
** day01
** File description:
** print.c
*/

#include <stdio.h>
#include "string.h"

void string_print(const string_t *t)
{
    if (t->_string != NULL)
        printf("%s", t->_string);
}
