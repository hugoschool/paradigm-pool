/*
** EPITECH PROJECT, 2026
** day01
** File description:
** string.h
*/

#ifndef STRING_H_
    #define STRING_H_
    #include <stdbool.h>
    #include <stddef.h>

typedef struct string_s {
    const char *_string;
    size_t _len;

    bool (*empty)(const struct string_s *t);
    size_t (*length)(const struct string_s *t);
    char (*at)(const struct string_s *t, size_t pos);
    void (*print)(const struct string_s *t);
    const char *(*data)(const struct string_s *t);
    void (*clear)(struct string_s *t);
    void (*assign)(struct string_s *t, const char *);
    void (*append)(struct string_s *t, const char *);
} string_t;

void string_init(string_t *t, const char *s);
void string_destroy(string_t *t);
bool string_empty(const string_t *t);
size_t string_length(const string_t *t);
char string_at(const string_t *t, size_t pos);
void string_print(const string_t *t);
const char *string_data(const string_t *t);
void string_clear(string_t *t);
void string_assign(string_t *t, const char *);
void string_append(string_t *t, const char *);

#endif
