/*
** EPITECH PROJECT, 2026
** day01
** File description:
** destroy.c
*/

#include <stdlib.h>
#include "string.h"

void string_destroy(string_t *t)
{
    if (t->_string != NULL)
        free((char *)t->_string);
}
