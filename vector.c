 #include <stdio.h>
 #include <stdlib.h>
 #include "vector.h"
 #include <string.h>

 struct Vector{
     void* data;
     size_t capacity;
     size_t elem_size;
     size_t size;
 };
 
Vector* vector_create(size_t elem_size){
    Vector* v=(Vector*)malloc(sizeof(Vector));
    v->data=NULL;
    v->capacity=0;
    v->elem_size=elem_size;
    v->size=0;
    return v;
}

int vector_reserve(Vector* vector, size_t elements){
    if(!vector) return 0;
    size_t new_capacity=vector->capacity+elements;
    void* aux=realloc(vector->data, vector->elem_size*new_capacity);
    if(!aux) return 0;
    vector->data=aux;
    vector->capacity=new_capacity;
    return 1;
}

void* vector_get_data(Vector* vector, size_t index){
    if(!vector) return NULL;
    if (!vector->data) return NULL;
    if(index>=vector->size) return NULL;
    char *base = (char*)vector->data;
    void *aux=base+(index)*vector->elem_size;
    return aux;
} 

int vector_add(Vector* vector,const void* value){
    if(!vector) return -1;
    if(vector->capacity <= vector->size) return 0;
    char *base = (char*)vector->data;
    void *aux=base+(vector->size)*vector->elem_size;
    memcpy(aux, value, vector->elem_size);
    vector->size++;
    return 1;
}

void vector_destroy(Vector* vector){
    if(!vector) return;
    free(vector->data);
    free(vector);
}
