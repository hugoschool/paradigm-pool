/*
** EPITECH PROJECT, 2026
** day01
** File description:
** array.h
*/

#ifndef ARRAY_H_
    #define ARRAY_H_
    #include <stdbool.h>
    #include <stddef.h>

typedef struct array_s {
    void **_array;
    size_t _amount;
    size_t _size;

    bool (*empty)(const struct array_s *t);
    size_t (*size)(const struct array_s *t);
    void (*resize)(struct array_s *t, size_t size);
    void *(*get)(const struct array_s *t, size_t index);
    bool (*set)(struct array_s *t, size_t index, void *value);
    void (*apply)(struct array_s *t, void *(*function)(void *));
} array_t;

void array_init(array_t *t, size_t size);
void array_destroy(array_t *t);

bool array_empty(const array_t *t);
size_t array_size(const array_t *t);
void array_resize(array_t *t, size_t size);
void *array_get(const array_t *t, size_t index);
bool array_set(array_t *t, size_t index, void *value);
void array_apply(array_t *t, void *(*function)(void *));

#endif
