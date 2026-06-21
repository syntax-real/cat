// int-vector
#include <stdio.h> // printf
#include <stdlib.h> // malloc, exit

enum {
    VECTOR_INITIAL_CAPACITY=4
};

typedef struct Vector
{
    int* pointer;
    int size;
    int capacity;
} Vector;

void init_vector(Vector* v){
    v->pointer = malloc(VECTOR_INITIAL_CAPACITY * sizeof(int)); // 4 elements
    v->capacity = VECTOR_INITIAL_CAPACITY;
    v->size = 0;

    if(v->pointer == NULL){
        printf("error");
        exit(1);
    }

}

void push(Vector* v, int value){
    if(v->size == v->capacity){
        v->capacity *= 2;

        int* tmp = realloc(v->pointer, v->capacity * sizeof(int)); // 4 -> 8
        
        if(tmp == NULL){
            printf("realloc error. \n");
            exit(1);
        }

        v->pointer = tmp;
    }

    v->pointer[v->size] = value;
    v->size++;
}

int get(Vector* v, int index){
    if(index < 0 || index >= v->size){
        printf("error.");
        exit(1);
    }
    
    return v->pointer[index];
}

int pop(Vector *v){

    if(v->size == 0){
        printf("vector is empty.");
        exit(1);
    }

    int tmp = v->pointer[v->size - 1];
    v->size--;

    return tmp;
}

void free_vector(Vector* v){
    free(v->pointer);
    
    v->pointer = NULL;
    v->capacity = 0;
    v->size = 0;
}

int counter = 1;

int main(){
    Vector v1;

    init_vector(&v1);
    

    for(int i = 0; i < 3; i++){
        counter *= 2;

        push(&v1, counter);
        printf("%d\n", get(&v1, i));
    }

    // test
    pop(&v1);
    
    printf("----\n");

    int vector_size = v1.size;
    for(int i = 0; i < vector_size; i++){
        printf("%d\n", get(&v1, i));
    }

    free_vector(&v1);
}