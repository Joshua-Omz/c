#include "filehandler.h"
#include "json_parser.h"
#include "xml_parser.h"
#include <stdio.h>
#include <stdlib.h>
int main(void) {

  char *output = read_file("examples/sample.json");

  if (output == NULL) {
    printf("Error reading file\n");
    return 1;
    free(output);
  }

  if (inspect_json(output) != 0) {
    printf("Error inspecting JSON\n");
    return 1;
    free(output);
  }
  // inspecting XML
  char *xml_output = read_file("examples/sample.xml");
  if (xml_output == NULL) {
    printf("Error reading file\n");
    free(xml_output);
    return 1;
  }

  if (inspect_xml(xml_output) != 0) {
    printf("Error inspecting XML\n");
    return 1;
    free(xml_output);
  }

  free(xml_output);

  printf("%s", output);

  if (write_file("data.txt", output) != 0) {
    printf("Error writing file\n");
    return 1;
    free(output);
  }
  free(output);
  return 0;
}