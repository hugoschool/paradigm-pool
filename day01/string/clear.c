/*
** EPITECH PROJECT, 2026
** day01
** File description:
** clear.c
*/

#include <stdlib.h>
#include "string.h"

void string_clear(string_t *t)
{
    if (t->_string != NULL)
        free((char *)t->_string);
    t->_string = NULL;
    t->_len = 0;
}
