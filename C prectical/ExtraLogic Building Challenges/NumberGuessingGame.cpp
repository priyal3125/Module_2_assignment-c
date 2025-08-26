// Write a C program thatimplements a simple numberguessing game. Theprogramshould
// generate a random number between1 and 100, and the user should guess the number within a limited number of attempts.
// Challenge: Provide hints to theuser if the guessednumber is toohigh or too low
 
#include<stdio.h>
#include<stdlib.h>
#include<time.h>

int main() 
{
    int secret, guess, attempts = 7;

    srand(time(0));
    secret = rand() % 100 + 1;  

    printf("Guess the number between 1 and 100!\n");
    printf("You have %d attempts.\n", attempts);

    for (int i = 1; i <= attempts; i++) 
	{
        printf("Attempt %d: Enter your guess: ", i);
        scanf("%d", &guess);

        if (guess == secret) 
		{
            printf("?? Congratulations! You guessed the number %d correctly!\n", secret);
            return 0;
        } 
		else if (guess > secret) 
		{
            printf("?? Too high! Try a smaller number.\n");
        } 
		else 
		{
            printf("?? Too low! Try a bigger number.\n");
        }
    }

    printf("?? Out of attempts! The correct number was %d.\n", secret);
    return 0;
}

