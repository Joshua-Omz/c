#include "filehandler.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char *read_file(const char *file_name) {
  FILE *file = fopen(file_name, "rb");

  if (!file) {
    return NULL;
  }

  if (fseek(file, 0, SEEK_END) != 0) {
    printf("failed to determine position");
    fclose(file);
    return NULL;
  }

  long file_size = ftell(file);

  if (file_size < 0) {
    printf("failed to determine file position");
    fclose(file);
    return NULL;
  }

  if (fseek(file, 0, SEEK_SET) != 0) {
    printf("failed to rewind");
    fclose(file);
    return NULL;
  }

  char *buffer = malloc((size_t)file_size + 1);

  if (buffer == NULL) {
    printf("Failed to allocate memory");
    fclose(file);
    return NULL;
  }

  size_t bytes_read = fread(buffer, 1, (size_t)file_size, file);

  if (bytes_read < (size_t)file_size) {
    printf("failed to read file");
    fclose(file);
    free(buffer);
    return NULL;
  }

  buffer[bytes_read] = '\0';

  fclose(file);

  return buffer;
}

int write_file(const char *file_name, const char *data) {
  FILE *file = fopen(file_name, "w");
  if (file == NULL) {
    printf("failed to open file for writing");
    return 1;
  }
  // determine the length of the data first
  size_t data_len = strlen(data);

  // then try to write the length of the data to the file all this is done in
  // the RAM so we dont need to dynamically allocate and reserver memory
  size_t bytes_written = fwrite(data, 1, data_len, file);

  if (bytes_written < data_len) {
    printf("failed to write to file");
    fclose(file);
    return 1;
  }

  if (fclose(file) != 0) {
    printf("failed to close file");
    return 1;
  }
  return 0;
}
