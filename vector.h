#ifndef VECTOR_H
#define VECTOR_H
#include <stddef.h>

typedef struct Vector Vector;

Vector* vector_create(size_t size);

void* vector_get_data( Vector* v, size_t index);

int vector_reserve(Vector* v, size_t elements);

int vector_add(Vector* v, const void* value);

void vector_destroy(Vector* v);

#endif
