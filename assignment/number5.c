//5.Write a program to implement a string palindrome checker (without strrev()).
// Name:Omisanya Joshua 
// matricNo: IFT/23/4151

#include<stdio.h>
#include<string.h>

int main(){
    char str[100];
    char temp[100];

    // 1. Get both strings
    printf("Enter  word : ");
    scanf("%s", str);

   int len = strlen(str);
   //2.Compare characters from the outside
  for(int i  = 0 ; i < len; i++){
    if(str[0]!=str[len - 1-i]){
         printf("Not a palindrome!\n");
         return 0;
    }

  }
   // 3.If it makes it through the loop , 
  printf("Palindrome!\n");
    return 0;
}