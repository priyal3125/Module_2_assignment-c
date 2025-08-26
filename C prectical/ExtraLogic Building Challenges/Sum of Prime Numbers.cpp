// Description: Write a C program that calculates the sum of all prime numbers up to a given number N.
// Challenge: Extend the program tofind and print all the prime numbers found
 
#include<stdio.h>

int isPrime(int n) 
{
    if (n <= 1) return 0;
    
    for (int i = 2; i * i <= n; i++) 
	{
        if (n % i == 0) return 0;
    }
    return 1;
}

int main() 
{
    int N, sum = 0;

    printf("Enter a number N: ");
    scanf("%d", &N);

    printf("Prime numbers up to %d are: ", N);

    for (int i = 2; i <= N; i++) 
	{
        if (isPrime(i)) 
		{
            printf("%d ", i);
            sum += i;
        }
    }

    printf("\nSum of all prime numbers up to %d = %d\n", N, sum);

    return 0;
}

