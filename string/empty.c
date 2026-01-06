/*
** EPITECH PROJECT, 2026
** day01
** File description:
** empty.c
*/

#include <string.h>
#include "string.h"

bool string__empty(const string_t *t)
{
    if (t->_string == NULL)
        return true;
    return strlen(t->_string) == 0;
}
