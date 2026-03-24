//5.Write a program to implement a string palindrome checker (without strrev()).
// Name:Omisanya Joshua 
// matricNo: IFT/23/4151

#include<stdio.h>
#include<string.h>

int main(){
  char str1[100];
 

  printf("input the word: ");
  scanf("%s", &str1);

 int len = strlen(str1);
 for(int i = 0 ; i < len/2 ; i++){
  if (str1[i] != str1[len - 1 -i]){
  printf("%s is not a palindrome \n",str1);
  return 0;
 }
}

 printf("%s is a palindrome ", str1);
 return 0;

}