#include "filehandler.h"
#include <stdio.h>
#include <stdlib.h>

int main(void) {

  char *output = read_file("examples/sample.json");
  printf("%s", output);
  if (output == NULL) {
    printf("Error reading file\n");
    return 1;
  }

  if (write_file("data.txt", output) != 0) {
    printf("Error writing file\n");
  }

  return 0;
}