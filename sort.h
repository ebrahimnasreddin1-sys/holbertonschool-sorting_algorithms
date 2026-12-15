#ifndef SORT_H
#define SORT_H

#include <stddef.h>

typedef struct listint_s listint_t;

void bubble_sort(int *array, size_t size);
void print_array(const int *array, size_t size);
void print_list(const listint_t *list);

#endif
