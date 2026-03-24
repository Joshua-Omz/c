#include <stdio.h>
#include <stdlib.h>
#include <string.h>


int main(){
    int year;

    printf("Enter year");
    scanf("%d", &year);



    if((year % 4 == 0 ) && (year % 100 != 0)||(year % 400 == 0)){
        printf("L\n");
    }
    else{
        printf("N\n");
    }
        
    return 0 ;
}