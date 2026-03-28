#include <stdio.h>
#include<stdlib.h>
#include<stdbool.h>

int selection_sort(int arr[],int length, bool ascending ){
    if (ascending == true){
 for (int i = 0 ; i < length -1 ; i++){
    int min = i;
    for (int j = i+1 ; j < length ; j ++){
        if (arr[min] > arr[j]){
            min = j;
        }
    }
    int temp = arr[i];
    arr[i]= arr[min];
    arr[min] = temp;
 }
}
else{
     for (int i = 0 ; i < length -1 ; i++){
    int min = i;
    for (int j = i+1 ; j < length ; j ++){
        if (arr[min] < arr[j]){
            min = j;
        }
    }
    int temp = arr[i];
    arr[i]= arr[min];
    arr[min] = temp;
 }
}
 return 0;
}

int main (){
    int n ;
    char choice;
    bool ascend;
  
   
    printf("input the element of the array \n");
    printf("the number of elements");
    scanf("%d", &n);
    int *arr = (int*)malloc(n *sizeof(int));
    for (int i = 0 ; i < n; i++){
        printf("input at index %d: ", i);
        scanf("%d",&arr[i]);
    }
    printf("ascending or descending order; A/D\n");
    scanf(" %c", &choice);

    if (choice == 'A'){
        ascend = true;
    }
    else{
        ascend = false;
    }
    

    int length =n;
       printf("before sorting  \n");
    
    for (int i = 0 ; i < length ; i++ ){
        printf("index %d : %d\n", i, arr[i] );
    }

       printf("after sorting \n");
       
   selection_sort(arr,length,ascend);
    for (int i = 0 ; i < length ; i++ ){
        printf("index %d : %d\n", i, arr[i] );
    }
    return 0;
}