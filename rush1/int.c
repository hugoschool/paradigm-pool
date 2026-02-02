/*
** EPITECH PROJECT, 2026
** rush1
** File description:
** int.c
*/

#include "new.h"
#include "raise.h"
#include "int.h"
#include <stdio.h>
#include "object.h"
#include <stdarg.h>

typedef struct
{
    Class   base;
    int     x;
}   IntClass;

static void Int_ctor(IntClass *this, va_list *args)
{
    this->x = va_arg(*args, int);
}

static void Int_dtor(IntClass *this)
{
    (void) this;
}

static const char *Int_str(IntClass *this)
{
    const char *format = "<%s (%d)>";
    size_t size = snprintf(NULL, 0, format, this->base.__name__, this->x) + 1;
    char *str = malloc(sizeof(char) * size);

    if (str == NULL)
        raise("Out of memory");
    snprintf(str, size, format, this->base.__name__, this->x);
    return str;
}

static Object *Int_add(IntClass *this, IntClass *other)
{
    IntClass *obj = new(Int);

    obj->x = this->x + other->x;
    return obj;
}

static Object *Int_sub(IntClass *this, IntClass *other)
{
    IntClass *obj = new(Int);

    obj->x = this->x - other->x;
    return obj;
}

static Object *Int_mul(IntClass *this, IntClass *other)
{
    IntClass *obj = new(Int);

    obj->x = this->x * other->x;
    return obj;
}

static Object *Int_div(IntClass *this, IntClass *other)
{
    IntClass *obj = NULL;

    if (other->x == 0)
        raise("Division by zero");
    obj = new(Int);
    obj->x = this->x / other->x;
    return obj;
}

static bool Int_eq(IntClass *this, IntClass *other)
{
    return this->x == other->x;
}

static bool Int_gt(IntClass *this, IntClass *other)
{
    return this->x > other->x;
}

static bool Int_lt(IntClass *this, IntClass *other)
{
    return this->x < other->x;
}

static const IntClass _description = {
    {   /* Class struct */
        .__size__ = sizeof(_description),
        .__name__ = "Int",
        .__ctor__ = (ctor_t)&Int_ctor,
        .__dtor__ = (dtor_t)&Int_dtor,
        .__str__ = (to_string_t)&Int_str,    /* Implement this method for exercice 02 */
        .__add__ = (binary_operator_t)&Int_add,    /* Implement this method for exercice 03 */
        .__sub__ = (binary_operator_t)&Int_sub,    /* Implement this method for exercice 03 */
        .__mul__ = (binary_operator_t)&Int_mul,
        .__div__ = (binary_operator_t)&Int_div,
        .__eq__ = (binary_comparator_t)&Int_eq,
        .__gt__ = (binary_comparator_t)&Int_gt,
        .__lt__ = (binary_comparator_t)&Int_lt
    },
    .x = 0
};

const Class   *Int = (const Class *)&_description;
