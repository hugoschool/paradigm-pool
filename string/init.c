/*
** EPITECH PROJECT, 2026
** day01
** File description:
** init.c
*/

#include <string.h>
#include "string.h"

void string_init(string_t *t, const char *s)
{
    if (s == NULL)
        t->_string = NULL;
    else
        t->_string = strdup(s);
    t->_len = 0;
    t->empty = &string_empty;
    t->length = &string_length;
    t->at = &string_at;
    t->print = &string_print;
    t->data = &string_data;
    t->clear = &string_clear;
    t->assign = &string_assign;
    t->append = &string_append;
}
