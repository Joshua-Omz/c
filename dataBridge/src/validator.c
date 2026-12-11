
#include "validator.h"
#include <ctype.h>
#include <stddef.h>
#include <stdio.h>

DataFormat detect_format(const char *data) {
  if (data == NULL) {
    printf("are you kidding me no data bro the format is UNKNOWN");
    return FORMAT_UNKNOWN;
  }

  while (*data != '\0' && isspace((unsigned char)*data)) {
    data++;
  }
  if (*data == '{' || *data == '[') {
    return FORMAT_JSON;
  } else if (*data == '<') {
    return FORMAT_XML;
  }
  return FORMAT_UNKNOWN;
}