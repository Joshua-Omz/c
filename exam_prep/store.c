#include <stdio.h>


int main(){
    int numbers[4];
    int sum = 0;
    
    printf("input the 4 numbers: \n");
    
    for (int  i = 0; i < 4; i++)
    {
      printf("index %d  :",i + 1);
      scanf("%d", &numbers[i]);

      sum = sum + numbers[i];
    }

    printf("The total sum is : %d", sum);
    
}