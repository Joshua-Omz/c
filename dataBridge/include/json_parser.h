#ifndef JSON_PARSER_H
#define JSON_PARSER_H

/*
 * Parses and prints the structure/values of a null-terminated JSON string.
 * Expects the JSON root to be an object.
 * Returns 0 on success, or 1 if input is NULL, invalid JSON, or not an object.
 */
int inspect_json(const char *json_text);

#endif