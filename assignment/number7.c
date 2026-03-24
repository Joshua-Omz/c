//7.Write a program to sort an array using the Bubble Sort algorithm.
//Name:Omisanya joshua
//MatricNo:IFT/23/4151

#include <stdio.h>
#include<stdlib.h>

int main() {
    int n;

    // 1. Get the number of elements
    printf("Enter number of elements: ");
    scanf("%d", &n);

 

    int *arr =  (int*)malloc(n *sizeof(int)); 

     if(arr == NULL){
        printf("sowi memory allocation failed");
       
        return 1;
     }

    // 2. Get the numbers by reading each element one by one 
    for (int  i = 0; i < n; i++)
    {
   
       
       printf("index  %d :",i);
       scanf("%d", &arr[i]);
    }
    
 

    // 3. Bubble Sort Algorithm
    // Compares side-by-side and swaps them if they are in the wrong order
    for(int i = 0; i < n - 1; i++) {
        
      for(int j = 0; j < n - 1 - i; j++) {
            // If the left number is bigger than the right number, swap them
            if(arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }

    // 4. Print the result
    printf("Sorted array: ");
    for(int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    free(arr);

    

    return 0;
}