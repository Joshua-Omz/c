#include "json_parser.h"
#include <jansson.h>
#include <stdio.h>

/* Recursively prints any Jansson node (object, array, or primitive value). */
static void inspect_node(const json_t *node) {
  if (json_is_object(node)) {
    printf("{\n");
    const char *key;
    json_t *value;
    /* Cast away const because Jansson's foreach macro takes a non-const json_t *. */
    json_object_foreach((json_t *)node, key, value) {
      printf("  %s: ", key);
      inspect_node(value);
    }
    printf("}\n");
  } else if (json_is_array(node)) {
    printf("[\n");
    for (size_t i = 0; i < json_array_size(node); i++) {
      json_t *element = json_array_get(node, i);
      inspect_node(element);
    }
    printf("]\n");
  } else if (json_is_string(node)) {
    printf("%s\n", json_string_value(node));
  } else if (json_is_integer(node)) {
    /* Jansson integers are json_int_t (long long), so %lld is required. */
    printf("%lld\n", (long long)json_integer_value(node));
  } else if (json_is_real(node)) {
    printf("%g\n", json_real_value(node));
  } else if (json_is_boolean(node)) {
    printf("%s\n", json_is_true(node) ? "true" : "false");
  } else if (json_is_null(node)) {
    printf("null\n");
  }
}

int inspect_json(const char *json_text) {
  if (json_text == NULL) {
    return 1;
  }

  /* Parse the raw JSON string into an in-memory tree of json_t nodes. */
  json_error_t error;
  json_t *root = json_loads(json_text, 0, &error);
  if (root == NULL) {
    fprintf(stderr, "Error on line %d: %s\n", error.line, error.text);
    return 1;
  }

  /* Require a JSON object at the top level; release root before returning on error. */
  if (!json_is_object(root)) {
    fprintf(stderr, "Error: root is not a JSON object\n");
    json_decref(root);
    return 1;
  }

  size_t size = json_object_size(root);
  printf("Object contains %zu elements:\n", size);

  inspect_node(root);

  /* Release the root reference so Jansson frees the entire parsed tree. */
  json_decref(root);
  return 0;
}