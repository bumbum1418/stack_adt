#ifndef STACK_H
#define STACK_H

#include <stdbool.h>
#include <stdlib.h>

typedef struct Stack {
  void *data;
  struct Stack *next;
} Stack;
// Adds new element at the top of the stack
bool push(Stack **s, void *data, size_t data_size);

// deletes an existing element from the top of the stack
bool pop(Stack **s, void *data_output, size_t out_buff_size);

// returns top element of the stack without removing it
Stack top(Stack *s);

// If the stack is empty it returns true otherwise false
bool Is_empty(Stack *s);

// if the stack is full it returns true otherwise false
bool Is_full(Stack *s);

// search whether the particular data exists in the stack or not
bool search_stack(Stack *, void *data, int (*comparison_fn)(void *, void *));

// displays the contents of the stack
void display_stack(Stack *s);

// returns the total number of elements in the stack
int len_of_stack(Stack *s);

Stack *create(size_t data_size);

void make_stack_empty(Stack **s);

#endif
