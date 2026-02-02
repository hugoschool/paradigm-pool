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
    Object *obj = NULL;

    va_start(ap, class);
    obj = va_new(class, &ap);
    va_end(ap);
    return obj;
}

Object *va_new(const Class *class, va_list *ap)
{
    Object *obj = malloc(class->__size__);

    if (obj == NULL)
        raise("Out of memory");
    memcpy(obj, class, class->__size__);
    if (class->__ctor__ != NULL)
        class->__ctor__(obj, ap);
    return obj;
}

void delete(Object *ptr)
{
    Class *class = ptr;

    if (class->__dtor__ != NULL) {
        class->__dtor__(class);
    }
    free(ptr);
}
