/*
** EPITECH PROJECT, 2026
** day01
** File description:
** at.c
*/

#include "string.h"

char string_at(const string_t *t, size_t pos)
{
    char c = 0;

    if (t->_len == 0 || pos > t->_len)
        return -1;
    c = t->_string[pos];
    if (c == 0)
        return -1;
    return c;
}
