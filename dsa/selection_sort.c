#include <stdio.h>
#include<stdlib.h>

int selection_sort(int arr[],int length){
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
 return 0;
}

int main (){
    int arr[9] = {2,8,9,4,6,7,1,5,3,};
    int length = sizeof(arr)/sizeof(arr[0]);
       printf("before sorting  \n");
    for (int i = 0 ; i < length ; i++ ){
        printf("index %d : %d\n", i, arr[i] );
    }

       printf("after sorting \n");
   selection_sort(arr,length);
    for (int i = 0 ; i < length ; i++ ){
        printf("index %d : %d\n", i, arr[i] );
    }
    return 0;
}