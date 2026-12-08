#include "stack.h"
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// creates an array whos length is based on stack_size parameter
// you cant write to the stack yet cause you need to push data to the stack
Stack *create(size_t data_size) {
  Stack *s1 = (Stack *)malloc(sizeof(Stack));
  if (s1 == NULL) {
    perror("Malloc failed in memory allocation\n");
    printf("Line %d", __LINE__);
    exit(EXIT_FAILURE);
  }
  s1->next = NULL;
  s1->data = NULL;
  return s1;
}

int len_of_stack(Stack *s) {
  Stack *counter = s;
  int i = 0;
  for (; counter != NULL; counter = counter->next) {
    i++;
  }
  return i;
}

void make_stack_empty(Stack **s) {
  if (s == NULL || *s == NULL) {
    return;
  }
  size_t j = len_of_stack(*s);
  Stack *current = *s;
  for (int i = 0; i < j && current != NULL; i++) {
    Stack *next_node = current->next;
    if (current->data != NULL) {
      free(current->data);
    }
    free(current);
    current = next_node;
  }
  *s = NULL;
}

bool push(Stack **s, void *data, size_t data_size) {
  Stack *new_stack_node = (Stack *)malloc(sizeof(Stack));
  if (new_stack_node == NULL) {
    perror("Malloc failed in memory allocation\n");
    printf("Line %d\n", __LINE__);
    exit(EXIT_FAILURE);
  }
  new_stack_node->data = (void *)malloc(data_size);
  if (new_stack_node->data == NULL) {
    perror("Malloc failed in memory allocation\n");
    printf("Line %d\n", __LINE__);
    free(new_stack_node);
    exit(EXIT_FAILURE);
  }
  memcpy(new_stack_node->data, data, data_size);
  new_stack_node->next = *s;
  *s = new_stack_node;
  return true;
}

// ToDo: pop
