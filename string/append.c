/*
** EPITECH PROJECT, 2026
** day01
** File description:
** append.c
*/

#include <stdlib.h>
#include <string.h>
#include "string.h"

void string_append(string_t *t, const char *s)
{
    const size_t s_len = s != NULL ? strlen(s) : 0;
    const size_t len = t->_len + s_len;
    char *str = NULL;

    if (len == 0) {
        t->_string = NULL;
        t->_len = 0;
        return;
    }
    str = calloc(len + 1, sizeof(char));
    if (str == NULL)
        abort();
    if (t->_string != NULL) {
        strcat(str, t->_string);
        free((char *)t->_string);
    }
    if (s != NULL)
        strcat(str, s);
    t->_string = str;
    t->_len = len;
}
