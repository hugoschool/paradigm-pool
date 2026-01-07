/*
** EPITECH PROJECT, 2026
** rush1
** File description:
** new.c
*/

#include "object.h"
#include <signal.h>
#include <stddef.h>
#include <stdlib.h>

Object  *new(const Class *class, ...)
{
    Object *obj = NULL;

    if (class->__ctor__ != NULL) {
        obj = malloc(sizeof(*class));
        if (obj == NULL)
            raise("Out of memory");
        class->__ctor__(&obj, NULL);
        return obj;
    }
    return NULL;
}

void delete(Object *ptr)
{
    Class *class = ptr;

    if (class->__dtor__ != NULL) {
        class->__dtor__(class);
    }
}
