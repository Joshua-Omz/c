#include <stdio.h>

#define BUFFER_SIZE 256

void write_file(char *filename) {

  FILE *file = fopen(filename, "w");

  if (file == NULL) {
    printf("could not write to file ");
  }

  fprintf(file, "Omisanya Joshua\n");
  fprintf(file, "Information technology\n");
  fputs("project description", file);

  char line[256];

  while (fgets(line, sizeof(line), file) != NULL) {
    printf("%s", line);
  }

  fclose(file);
}

int main(void) {
  write_file("data.txt");
  return 0;
}