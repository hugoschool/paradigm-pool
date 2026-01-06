/*
** EPITECH PROJECT, 2026
** day01
** File description:
** destroy.c
*/

#include "list.h"

void list_destroy(list_t *t)
{
    t->clear(t);
}
