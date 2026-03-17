//3.Write a program to remove duplicate elements from an array.
// Name:Omisanya Joshua 
// matricNo: IFT/23/4151

#include<stdio.h>
#include<stdlib.h>

int main(){
    int n;

    // 1. Get size BEFORE malloc
    printf("How many elements? ");
    scanf("%d", &n);

    if(n < 1){
        printf("Need at least 1 element!\n");
        return 1;
    }

    // 2. Allocate memory AFTER getting n
    int *arr  = (int*)malloc(n * sizeof(int));
    int *result = (int*)malloc(n * sizeof(int));

    // 3. Check both pointers correctly
    if(arr == NULL || result == NULL){
        printf("Memory allocation failed!\n");
        free(arr);
        free(result);
        return 1;
    }

    // 4. Fill the array
    printf("Enter %d numbers:\n", n);
    for(int i = 0; i < n; i++){
        scanf("%d", &arr[i]);  // ✅ &arr[i] not &arr
    }

    // 5. Remove duplicates
    int resultSize = 0;  // tracks how many unique elements we have

    for(int i = 0; i < n; i++){
        int isDuplicate = 0;  // assume not duplicate

        // check if arr[i] already exists in result
        for(int j = 0; j < resultSize; j++){
            if(arr[i] == result[j]){
                isDuplicate = 1;  // found a match
                break;
            }
        }

        // if not duplicate, add to result
        if(!isDuplicate){
            result[resultSize] = arr[i];
            resultSize++;
        }
    }

    // 6. Print result
    printf("Array without duplicates:\n");
    for(int i = 0; i < resultSize; i++){
        printf("%d ", result[i]);
    }
    printf("\n");

    free(arr);
    free(result);
    return 0;
}