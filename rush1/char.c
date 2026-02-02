/*
** EPITECH PROJECT, 2026
** rush1
** File description:
** char.c
*/

#include "new.h"
#include "raise.h"
#include "char.h"
#include <stdio.h>
#include "object.h"
#include <stdarg.h>

typedef struct
{
    Class   base;
    char     x;
}   CharClass;

static void Char_ctor(CharClass *this, va_list *args)
{
    this->x = (char)va_arg(*args, int);
}

static void Char_dtor(CharClass *this)
{
    (void) this;
}

static const char *Char_str(CharClass *this)
{
    const char *format = "<%s (%c)>";
    size_t size = snprintf(NULL, 0, format, this->base.__name__, this->x) + 1;
    char *str = malloc(sizeof(char) * size);

    if (str == NULL)
        raise("Out of memory");
    snprintf(str, size, format, this->base.__name__, this->x);
    return str;
}

static Object *Char_add(CharClass *this, CharClass *other)
{
    CharClass *obj = new(Char);

    obj->x = this->x + other->x;
    return obj;
}

static Object *Char_sub(CharClass *this, CharClass *other)
{
    CharClass *obj = new(Char);

    obj->x = this->x - other->x;
    return obj;
}

static Object *Char_mul(CharClass *this, CharClass *other)
{
    CharClass *obj = new(Char);

    obj->x = this->x * other->x;
    return obj;
}

static Object *Char_div(CharClass *this, CharClass *other)
{
    CharClass *obj = NULL;

    if (other->x == 0)
        raise("Division by zero");
    obj = new(Char);
    obj->x = this->x / other->x;
    return obj;
}

static bool Char_eq(CharClass *this, CharClass *other)
{
    return this->x == other->x;
}

static bool Char_gt(CharClass *this, CharClass *other)
{
    return this->x > other->x;
}

static bool Char_lt(CharClass *this, CharClass *other)
{
    return this->x < other->x;
}

static const CharClass _description = {
    {   /* Class struct */
        .__size__ = sizeof(_description),
        .__name__ = "Char",
        .__ctor__ = (ctor_t)&Char_ctor,
        .__dtor__ = (dtor_t)&Char_dtor,
        .__str__ = (to_string_t)&Char_str,    /* Implement this method for exercice 02 */
        .__add__ = (binary_operator_t)&Char_add,    /* Implement this method for exercice 03 */
        .__sub__ = (binary_operator_t)&Char_sub,    /* Implement this method for exercice 03 */
        .__mul__ = (binary_operator_t)&Char_mul,
        .__div__ = (binary_operator_t)&Char_div,
        .__eq__ = (binary_comparator_t)&Char_eq,
        .__gt__ = (binary_comparator_t)&Char_gt,
        .__lt__ = (binary_comparator_t)&Char_lt
    },
    .x = 0
};

const Class   *Char = (const Class *)&_description;
