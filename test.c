#include "stack.h"
#include <limits.h>
#include <stdbool.h>
#include <stdio.h>

int main(int argc, char **argv);

int main(int argc, char **argv) {
  Stack *stack_one;
  char *endptr;

  stack_one = create(sizeof(int));
  bool check;
  for (int i = 1; i < argc; i++) {
    long val = strtol(argv[i], &endptr, 10);
    long *valptr = &val;
    check = push(&stack_one, &valptr, sizeof(long));
    if (check) {
      printf("push succesful\n");
    } else {
      printf("push failure\n");
    }
  }
  make_stack_empty(&stack_one);
  if (stack_one == NULL) {
    printf("succesful\n");
    exit(EXIT_SUCCESS);
  }
}
