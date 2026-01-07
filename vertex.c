/*
** EPITECH PROJECT, 2026
** Paradigms Seminar
** File description:
** Exercice 02
*/

#include <stdio.h>
#include "object.h"
#include "point.h"
#include "new.h"
#include "vertex.h"

typedef struct
{
    Class   base;
    int     x, y, z;
}   VertexClass;

static void Vertex_ctor(VertexClass *this, va_list *args)
{
    this->x = va_arg(*args, int);
    this->y = va_arg(*args, int);
    this->z = va_arg(*args, int);
}

static void Vertex_dtor(VertexClass *this)
{
    (void) this;
}

// Create additional functions here

static const char *Vertex_str(VertexClass *this)
{
    const char *format = "<%s (%d, %d, %d)>";
    size_t size = snprintf(NULL, 0, format, this->base.__name__, this->x, this->y, this->z) + 1;
    char *str = malloc(sizeof(char) * size);

    if (str == NULL)
        raise("Out of memory");
    snprintf(str, size, format, this->base.__name__, this->x, this->y, this->z);
    return str;
}

static const Object *Vertex_add(VertexClass *v1, VertexClass *v2)
{
    Object *obj;
    VertexClass *copy = new(Vertex);

    if (v1 == NULL || v2 == NULL)
        return NULL;
    copy->x = v1->x + v2->x;
    copy->y = v1->y + v2->y;
    copy->z = v1->z + v2->z;
    printf("%i, %i, %i\n", copy->x, copy->y, copy->z);
    obj = new(Vertex, copy->x, copy->y, copy->z);
    free(copy);
    return obj;
}

static const Object *Vertex_sub(VertexClass *v1, VertexClass *v2)
{
    Object *obj;
    VertexClass *copy = new(Vertex);

    if (v1 == NULL || v2 == NULL)
        return NULL;
    copy->x = v1->x - v2->x;
    copy->y = v1->y - v2->y;
    copy->z = v1->z - v2->z;
    printf("%i, %i, %i\n", copy->x, copy->y, copy->z);
    obj = new(Vertex, copy->x, copy->y, copy->z);
    free(copy);
    return obj;
}

static const VertexClass _description = {
    {   /* Class struct */
        .__size__ = sizeof(_description),
        .__name__ = "Vertex",
        .__ctor__ = (ctor_t)&Vertex_ctor,
        .__dtor__ = (dtor_t)&Vertex_dtor,
        .__str__ = (to_string_t)&Vertex_str,    /* Implement this method for exercice 02 */
        .__add__ = (binary_operator_t)&Vertex_add,    /* Implement this method for exercice 03 */
        .__sub__ = (binary_operator_t)&Vertex_sub,    /* Implement this method for exercice 03 */
        .__mul__ = NULL,
        .__div__ = NULL,
        .__eq__ = NULL,
        .__gt__ = NULL,
        .__lt__ = NULL
    },
    .x = 0,
    .y = 0
};

const Class   *Vertex = (const Class *)&_description;
