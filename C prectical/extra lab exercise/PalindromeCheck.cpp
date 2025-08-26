//  Write a C programthat takes a number as input and checks whether it is a palindromeusing a function.
//  Challenge: Modify the program tocheck if agiven string is apalindrome
 
#include<stdio.h>
#include<string.h>

int isPalindromeString(char str[]) 
{
    int i, len = strlen(str);
    
    for (i = 0; i < len / 2; i++) 
    {
        if (str[i] != str[len - i - 1])
        {
            return 0;  

		}
    }
    return 1;  
}

int main() 
{
    char str[100];
    
    printf("Enter a string: ");
    scanf("%s", str);

    if (isPalindromeString(str))
    {
        printf("\"%s\" is a Palindrome string.\n", str);
    }
    else
	{
        printf("\"%s\" is NOT a Palindrome string.\n", str);
    }

    return 0;
}

