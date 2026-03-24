#include<stdio.h>


int main (){
    int month;

printf("input the month of your choice in its numeric form: ");
scanf("%d",&month);

switch (month)
{
case 1:
case 3:
case 5:
case 7:
case 8:
case 10:


   printf("31 days");
    break;
case 6:
case 11:
case 4:
case 12:
    printf("30 days");
    break;
case 2:
  printf(" 29  or 28 days");

default:
   printf("invalid input , please write the month in its numeric form instead");
    break;
}

}