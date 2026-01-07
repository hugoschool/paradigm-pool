/*
** EPITECH PROJECT, 2026
** rush1
** File description:
** int.c
*/

#include "new.h"
#include "raise.h"
#include "float.h"
#include <stdio.h>
#include "object.h"
#include <stdarg.h>

typedef struct
{
    Class   base;
    float     x;
}   FloatClass;

static void Float_ctor(FloatClass *this, va_list *args)
{
    this->x = (float) va_arg(*args, double);
}

static void Float_dtor(FloatClass *this)
{
    (void) this;
}

static const char *Float_str(FloatClass *this)
{
    const char *format = "<%s (%f)>";
    size_t size = snprintf(NULL, 0, format, this->base.__name__, this->x) + 1;
    char *str = malloc(sizeof(char) * size);

    if (str == NULL)
        raise("Out of memory");
    snprintf(str, size, format, this->base.__name__, this->x);
    return str;
}

static Object *Float_add(FloatClass *this, FloatClass *other)
{
    FloatClass *obj = new(Float);

    obj->x = this->x + other->x;
    return obj;
}

static Object *Float_sub(FloatClass *this, FloatClass *other)
{
    FloatClass *obj = new(Float);

    obj->x = this->x - other->x;
    return obj;
}

static Object *Float_mul(FloatClass *this, FloatClass *other)
{
    FloatClass *obj = new(Float);

    obj->x = this->x * other->x;
    return obj;
}

static Object *Float_div(FloatClass *this, FloatClass *other)
{
    FloatClass *obj = NULL;

    if (other->x == 0)
        raise("Division by zero");
    obj = new(Float);
    obj->x = this->x / other->x;
    return obj;
}

static bool Float_eq(FloatClass *this, FloatClass *other)
{
    return this->x == other->x;
}

static bool Float_gt(FloatClass *this, FloatClass *other)
{
    return this->x > other->x;
}

static bool Float_lt(FloatClass *this, FloatClass *other)
{
    return this->x < other->x;
}

static const FloatClass _description = {
    {   /* Class struct */
        .__size__ = sizeof(_description),
        .__name__ = "Float",
        .__ctor__ = (ctor_t)&Float_ctor,
        .__dtor__ = (dtor_t)&Float_dtor,
        .__str__ = (to_string_t)&Float_str,    /* Implement this method for exercice 02 */
        .__add__ = (binary_operator_t)&Float_add,    /* Implement this method for exercice 03 */
        .__sub__ = (binary_operator_t)&Float_sub,    /* Implement this method for exercice 03 */
        .__mul__ = (binary_operator_t)&Float_mul,
        .__div__ = (binary_operator_t)&Float_div,
        .__eq__ = (binary_comparator_t)&Float_eq,
        .__gt__ = (binary_comparator_t)&Float_gt,
        .__lt__ = (binary_comparator_t)&Float_lt
    },
    .x = 0
};

const Class   *Float = (const Class *)&_description;
