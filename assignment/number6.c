//6.Write a program to count the number of vowels and consonants in a given string
// Name:Omisanya Joshua 
// matricNo: IFT/23/4151

#include <stdio.h>
#include <ctype.h> // for tolower() and isalpha()

int main(){
    char word[100]; // Simple fixed-size array
    int vowel_count = 0;
    int consonant_count = 0;

    // 1. Just get the word
    printf("Enter word: ");
    scanf("%s", word); // No '&' needed for arrays

    // 2. Loop until the end of the string ('\0')
    for(int i = 0; word[i] != '\0'; i++){
        
        char ch = tolower(word[i]); // Convert to lowercase to make checking easier

        // 3. Make sure it is a letter (not a number or symbol)
        if(isalpha(ch)){
            if(ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u'){
                vowel_count++;
            }
            else {
                consonant_count++;
            }
        }
    }

    printf("Number of vowels: %d\n", vowel_count);
    printf("Number of consonants: %d\n", consonant_count);
    
    return 0;
}