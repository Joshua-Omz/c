#include <stdio.h>
#include <stdlib.h>

int main(){
    float sum = 0.0;
   
    int minimum;
    int maximum;

    int *marks = (int*)malloc(10 * sizeof(int));

    if (marks == NULL){
        printf("memory allocation failed");
    }

    printf("input the marks of each subject \n");
    
    for (int  i = 0; i < 10; i++)
    {
        printf("subject: %d\n",i + 1);
        scanf("%d", &marks[i]);

    }

    minimum = maximum = marks[0];
    sum = 0.0;

    for (int i = 0; i < 10; i++)
    {
        sum = sum + marks[i];
      if (marks[i]>maximum){
        maximum = marks[i];
      }
      if (marks[i]< minimum){
        minimum = marks[i];
      }
    }

   printf("Average : %.2f \n", sum / 10); // Changed %d to %.2f
   printf("Largest: %d \n", maximum);
   printf("Smallest: %d \n", minimum);

   free(marks);

   return 0;


    


    
}