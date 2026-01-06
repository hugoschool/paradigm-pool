/*
** EPITECH PROJECT, 2026
** day01
** File description:
** init.c
*/

#include "list.h"

static void list_init_methods(list_t *t)
{
    t->empty = &list_empty;
    t->size = &list_size;
    t->get = &list_get;
    t->set = &list_set;
    t->push_front = &list_push_front;
    t->push_back = &list_push_back;
    t->pop_front = &list_pop_front;
    t->pop_back = &list_pop_back;
    t->clear = &list_clear;
    t->apply = &list_apply;
}

void list_init(list_t *t)
{
    t->_data = NULL;
    t->_next = NULL;
    list_init_methods(t);
}
