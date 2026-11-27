#include <stdio.h>
#include <stdlib.h>
#include <string.h>

enum supported_data_types_by_str_to_data_type {
  char,
  int,
  float,
  double,

}

char *
fgets_stdin() {
  char *pointer = malloc(100 * sizeof(char)); // Hope it will be enough ;)
  if (pointer == NULL) {
    return NULL; // Handle memory allocation failure
  }

  // 2. Read input and check for errors/EOF
  if (fgets(pointer, 100, stdin) == NULL) {
    free(pointer);
    return NULL;
  }

  // 3. Optional: Strip the trailing newline character
  pointer[strcspn(pointer, "\n")] = '\0';
  // strcspn returns an int pointing to the char number in our string which we
  // are searching for, so strstr but it returns the number accessible using
  // char[integer] :D

  return pointer;
}

void *str_to_data_type(char *string, )

    int main() {
  int number_1, number_2;
  float float_1, float_2;

  //
  char *temp = fgets_stdin();

  return 0;
}
