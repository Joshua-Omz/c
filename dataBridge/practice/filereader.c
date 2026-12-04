#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>

void read_file(char *filename) {

  // open file
  FILE *file = fopen(filename, "rb");

  if (file == NULL) {
    printf("couldnt open file for some reason\n");
    return;
  }
  // determine file size but first move to the end
  if (fseek(file, 0, SEEK_END) != 0) {
    printf("failed to determin the position\n");
    fclose(file);
    return;
  }
  // now to determine file size
  long file_size = ftell(file);
  // check if it failed
  if (file_size < 0) {
    printf("failed to determine file size \n");
    fclose(file);
    return;
  }
  // now trying to set to the middle , i think
  if (fseek(file, 0, SEEK_SET) != 0) {
    printf("failed to rewind \n");
    fclose(file);
    return;
  }

  // now allocate memory
  char *buffer = malloc((size_t)file_size + 1);

  if (buffer == NULL) {
    printf("failed to allocate memory");
    fclose(file);
    return;
  }

  // now its time to read the file
  size_t bytes_read = fread(buffer, 1, (size_t)file_size, file);
  if (bytes_read != (size_t)file_size) {
    printf("failed to read ");
    free(buffer);
    fclose(file);
    return;
  }

  buffer[bytes_read] = '\0';

  // let it rip
  printf("%s\n", buffer);
  printf("Bytes read : %zu\n", bytes_read);
  free(buffer);
  fclose(file);
}
int main() {
  read_file("data.txt");
  return 0;
}