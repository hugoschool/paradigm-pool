/*
** EPITECH PROJECT, 2026
** rush1
** File description:
** new.c
*/

#include "raise.h"
#include "object.h"
#include <stddef.h>
#include <stdlib.h>
#include <string.h>

Object  *new(const Class *class, ...)
{
    Object *obj = NULL;

    if (class->__ctor__ != NULL) {
        obj = malloc(sizeof(*class));
        memcpy(obj, class, sizeof(*class));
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
