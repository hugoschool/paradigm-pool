/*
** EPITECH PROJECT, 2026
** rush1
** File description:
** new.c
*/

#include "new.h"
#include "raise.h"
#include "object.h"
#include <stddef.h>
#include <stdarg.h>
#include <stdlib.h>
#include <string.h>

Object *new(const Class *class, ...)
{
    va_list ap;

    va_start(ap, class);
    return va_new(class, &ap);
}

Object *va_new(const Class *class, va_list *ap)
{
    Object *obj = NULL;

    if (class->__ctor__ != NULL) {
        obj = malloc(sizeof(*class));
        memcpy(obj, class, sizeof(*class));
        if (obj == NULL)
            raise("Out of memory");
        class->__ctor__(&obj, ap);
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
