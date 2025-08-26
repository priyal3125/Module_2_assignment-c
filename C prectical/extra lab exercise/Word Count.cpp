// Write a C program that countsthe number of wordsin asentenceenteredby the user.
// Challenge: Modify the program tofind the longestword inthesentence
 
#include<stdio.h>

int countWords(char str[]) 
{
    int i = 0, count = 0;
    int inWord = 0;

    while (str[i] != '\0') 
    {
        if (str[i] == ' ' || str[i] == '\n' || str[i] == '\t') 
        {
            inWord = 0;  
        } 
        else if (inWord == 0) 
        {
            inWord = 1;  
            count++;
        }
        i++;
    }

    return count;
}

int main() 
{
    char sentence[200];

    printf("Enter a sentence: ");
    fgets(sentence, sizeof(sentence), stdin);

    printf("Number of words: %d\n", countWords(sentence));

    return 0;
}

