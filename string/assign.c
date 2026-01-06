/*
** EPITECH PROJECT, 2026
** day01
** File description:
** assign.c
*/

#include <stdlib.h>
#include <string.h>
#include "string.h"

void string_assign(string_t *t, const char *s)
{
    if (t->_string != NULL) {
        free((char *)t->_string);
        t->_len = 0;
    }
    if (s != NULL) {
        t->_string = strdup(s);
        t->_len = strlen(s);
    }
}
