//Write a program to check if two strings are anagrams.
// Name:Omisanya Joshua 
// matricNo: IFT/23/4151

#include<stdio.h>
#include<string.h>

int main(){
    char str1[100], str2[100];

    // 1. Get both strings
    printf("Enter first word : ");
    scanf("%s", str1);
    printf("Enter second word: ");
    scanf("%s", str2);

    // 2. Must be same length to be anagram
    if(strlen(str1) != strlen(str2)){
        printf("Not an anagram!\n");
        return 0;
    }

    // 3. Count frequency of each letter
    int count[26] = {0};  // 26 letters in alphabet, all start at 0

    for(int i = 0; i < strlen(str1); i++){
        count[str1[i] - 'a']++;  // increment for str1
        count[str2[i] - 'a']--;  // decrement for str2
    }

    // 4. If all counts are 0 = anagram
    for(int i = 0; i < 26; i++){
        if(count[i] != 0){
            printf("Not an anagram!\n");
            return 0;
        }
    }

    printf("Anagram!\n");
    return 0;
}