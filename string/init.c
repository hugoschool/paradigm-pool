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
    t->empty = &string__empty;
    t->length = &string__length;
    t->at = &string__at;
    t->print = &string__print;
    t->data = &string__data;
    t->clear = &string__clear;
    t->assign = &string__assign;
    t->append = &string__append;
}
