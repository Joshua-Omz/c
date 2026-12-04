#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Person {
  char name[50];
  int age;
  char department[50];
} Person;

void update_age(Person *person, int new_age);

int main(void) {
  Person *person = malloc(sizeof(Person));

  if (person == NULL) {
    return 1;
  }

  strcpy(person->name, "joshua_omisanya");
  strcpy(person->department, "admin");
  person->age = 25;

  free(person);

  Person person1 = {"Joshua", 24, "admin"};
  Person *ptr = &person1;

  printf("Name: %s\n", ptr->name);
  printf("Age: %d\n", ptr->age);
  printf("Department: %s\n", ptr->department);

  return 0;
}

void update_age(Person *person, int new_age) { person->age = new_age; }
