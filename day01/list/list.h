/*
** EPITECH PROJECT, 2026
** day01
** File description:
** list.h
*/

#ifndef LIST_H_
    #define LIST_H_
    #include <stdbool.h>
    #include <stddef.h>

typedef struct list_node_s {
    void *_data;
    struct list_node_s *_next;
} list_node_t;

list_node_t *node_init(void);

typedef struct list_s {
    list_node_t *_head;

    bool (*empty)(const struct list_s *t);
    size_t (*size)(const struct list_s *t);
    void *(*get)(const struct list_s *t, size_t position);
    bool (*set)(struct list_s *t, size_t position, void *value);
    void (*push_front)(struct list_s *t, void *value);
    void (*push_back)(struct list_s *t, void *value);
    void (*pop_front)(struct list_s *t);
    void (*pop_back)(struct list_s *t);
    void (*clear)(struct list_s *t);
    void (*apply)(struct list_s *t, void *(*function)(void *));
} list_t;

void list_init(list_t *t);
void list_destroy(list_t *t);

bool list_empty(const list_t *t);
size_t list_size(const list_t *t);
void *list_get(const list_t *t, size_t position);
bool list_set(list_t *t, size_t position, void *value);
void list_push_front(list_t *t, void *value);
void list_push_back(list_t *t, void *value);
void list_pop_front(list_t *t);
void list_pop_back(list_t *t);
void list_clear(list_t *t);
void list_apply(list_t *t, void *(*function)(void *));

#endif
