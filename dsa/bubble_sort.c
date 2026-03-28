#include <stdio.h>
#include<stdlib.h>

int bubble_sort(int arr[], int length ){
    for (int i =0 ; i < length; i++ ){
        for (int j= 0 ; j < length -i-1;j++){
            if (arr[j] > arr[j +1]){
                int temp = arr[j];
                arr[j] = arr[j + 1 ];
                arr[j +1]= temp;
            }
        }
    }

}

int main(){
    int arr[9] = {9,1,8,2,7,3,6,4,5};
    int length = sizeof(arr)/sizeof(arr[0]);
    printf("before sorting  \n");
    for (int i = 0 ; i < length ; i++ ){
        printf("index %d : %d\n", i, arr[i] );
    }
   printf("after sorting \n");
   bubble_sort(arr,length);
    for (int i = 0 ; i < length ; i++ ){
        printf("index %d : %d\n", i, arr[i] );
    }
    
    return 0;

    }
