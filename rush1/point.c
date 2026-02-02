/*
** EPITECH PROJECT, 2026
** Paradigms Seminar
** File description:
** Exercice 02
*/

#include "new.h"
#include "raise.h"
#include <stdio.h>
#include "point.h"
#include "object.h"
#include <stdarg.h>

typedef struct
{
    Class   base;
    int     x, y;
}   PointClass;

static void Point_ctor(PointClass *this, va_list *args)
{
    this->x = va_arg(*args, int);
    this->y = va_arg(*args, int);
}

static void Point_dtor(PointClass *this)
{
    (void) this;
}

static const char *Point_str(PointClass *this)
{
    const char *format = "<%s (%d, %d)>";
    size_t size = snprintf(NULL, 0, format, this->base.__name__, this->x, this->y) + 1;
    char *str = malloc(sizeof(char) * size);

    if (str == NULL)
        raise("Out of memory");
    snprintf(str, size, format, this->base.__name__, this->x, this->y);
    return str;
}

static Object *Point_add(PointClass *p1, PointClass *p2)
{
    PointClass *cpy = new(Point);

    if (cpy == NULL)
        return NULL;
    cpy->x = p1->x + p2->x;
    cpy->y = p1->y + p2->y;
    return cpy;
}

static Object *Point_sub(PointClass *p1, PointClass *p2)
{
    PointClass *cpy = new(Point);

    if (cpy == NULL)
        return NULL;
    cpy->x = p1->x - p2->x;
    cpy->y = p1->y - p2->y;
    return cpy;
}

// Create additional functions here

static const PointClass _description = {
    {   /* Class struct */
        .__size__ = sizeof(_description),
        .__name__ = "Point",
        .__ctor__ = (ctor_t)&Point_ctor,
        .__dtor__ = (dtor_t)&Point_dtor,
        .__str__ = (to_string_t)&Point_str,    /* Implement this method for exercice 02 */
        .__add__ = (binary_operator_t)&Point_add,    /* Implement this method for exercice 03 */
        .__sub__ = (binary_operator_t)&Point_sub,    /* Implement this method for exercice 03 */
        .__mul__ = NULL,
        .__div__ = NULL,
        .__eq__ = NULL,
        .__gt__ = NULL,
        .__lt__ = NULL
    },
    .x = 0,
    .y = 0
};

const Class   *Point = (const Class *)&_description;
