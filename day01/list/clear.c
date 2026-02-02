/*
** EPITECH PROJECT, 2026
** day01
** File description:
** clear.c
*/

#include "list.h"

void list_clear(list_t *t)
{
    while (t->_head != NULL) {
        t->pop_front(t);
    }
}
