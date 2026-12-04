
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
  char name[100];
  int age;
} Student;
a int main() {
  int choice;
  Student *people = calloc(2, sizeof(Student));

  if (people == NULL) {
    printf("Memory not allocated");
    return 1;
  }

  strcpy(people[0].name, "John");
  people[0].age = 25;

  strcpy(people[1].name, "James");
  people[1].age = 26;

  for (int i = 0; i < 2; i++) {
    printf("the current number of students is %d\n", i + 1);
    printf("Name: %s\n", people[i].name);
    printf("Age: %d\n", people[i].age);
  }

  printf("do you want to add more students: 1. yes, 0. no/n");
  scanf("%d", &choice);

  if (choice == 1) {
    Student *temp = realloc(people, 2 * sizeof(Student));

    if (temp == NULL) {
      printf("Memory not allocated");
      return 1;
    }
    people = temp;

    free(temp);

    strcpy(people[2].name, "John");
    people[2].age = 25;

    strcpy(people[3].name, "Jonah");
    people[3].age = 25;
  }

  else if (choice == 0) {
    printf("You chose to exit");
    return 0;
  } else {
    printf("invalid choice");
    return 1;
  }

  printf("Name: %s\n", people->name);
  printf("Age: %d\n", people->age);

  free(people);

  return 0;
}