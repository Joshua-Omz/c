#include <stdio.h>
#include <stdlib.h>

typedef struct {
  char name[50];
  char department[50];
  int age;
} Person;

void update_age(Person *person, int new_age) { person->age = new_age; }

int main() {
  int input;

  printf("enter the number of people you want to enter\n");
  scanf("%d", &input);

  Person *people = calloc(input, sizeof(Person));
  if (input < 0) {
    printf("Invalid input\n");
    return 1;
  }

  if (people == NULL) {
    printf("Memory allocation failed\n");
    return 1;
  }

  for (int i = 0; i < input; i++) {
    printf("Enter name: ");
    fgets(people[i].name, 50, stdin);
    printf("Enter department: ");
    fgets(people[i].department, 50, stdin);
    printf("Enter age: ");
    scanf("%d", &people[i].age);
    printf("person %d data entered\n", i + 1);
  }

  for (int i = 0; i < input; i++) {
    printf("Name: %s\n", people[i].name);
    printf("Department: %s\n", people[i].department);
    printf("Age: %d\n", people[i].age);
  }

  free(people);
  return 0;
}
