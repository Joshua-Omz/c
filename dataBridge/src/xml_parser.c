#include "xml_parser.h"
#include <libxml/parser.h>
#include <libxml/tree.h>
#include <libxml/xmlstring.h>
#include <stdio.h>
#include <string.h>

static void print_xml_elements(xmlNodePtr node) {
  for (xmlNodePtr cur = node->children; cur != NULL; cur = cur->next) {
    if (cur->type == XML_ELEMENT_NODE) {
      // prints element name but before the attr so its arranged properly
      printf("\n element name:%s\n", cur->name);
      // checks for attributes and prints them
      for (xmlAttrPtr attr = cur->properties; attr != NULL; attr = attr->next) {
        xmlChar *text = xmlGetProp(cur, attr->name);
        printf("%s:%s\n", attr->name, text);
        xmlFree(text);
      }

      if (xmlChildElementCount(cur) == 0) {
        xmlChar *content = xmlNodeGetContent(cur);
        if (content != NULL && content[0] != '\0') {
          printf("value: %s\n", content);
        }
        xmlFree(content);
      }

      print_xml_elements(cur);
    }
  }
}

int inspect_xml(const char *xml_text) {
  // checks if the argument is null
  if (xml_text == NULL) {
    return 1;
  }
  // create an xml document pointer
  xmlDocPtr doc =
      xmlReadMemory(xml_text, (int)strlen(xml_text), "no-filename", NULL, 0);
  // checks if the xml document pointer is null
  if (doc == NULL) {
    fprintf(stderr, "failed to parse xml");
    return 1;
  }
  // gets the root element of the xml document
  xmlNodePtr root = xmlDocGetRootElement(doc);
  // checks if the root element is null
  if (root == NULL) {
    fprintf(stderr, "empty xml");
    xmlFreeDoc(doc);
    return 1;
  }
  printf("Root name: \n %s\n", root->name);
  // frees the memory allocated for the xml document

  print_xml_elements(root);
  xmlFreeDoc(doc);

  return 0;
}