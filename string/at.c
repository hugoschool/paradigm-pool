/*
** EPITECH PROJECT, 2026
** day01
** File description:
** at.c
*/

#include "string.h"

char string_at(const string_t *t, size_t pos)
{
    if (pos > t->_len || pos < 0)
        return -1;
    return t->_string[pos];
}
