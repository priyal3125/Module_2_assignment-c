//  Write a C program thatgeneratesPascal’s Triangle up to N rowsusing loops.
//  Challenge:Implementthe same programusinga recursivefunction.
 
#include<stdio.h>

int factorial(int n) 
{
    int fact = 1;
    
    for (int i = 1; i <= n; i++)
    {
        fact *= i;
    }
    return fact;
}

int nCr(int n, int r) 
{
    return factorial(n) / (factorial(r) * factorial(n - r));
}

int main() 
{
    int n, i, j;

    printf("Enter number of rows: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) 
	{
        for (j = 0; j < n - i - 1; j++)
        {
            printf("  ");
        }

        for (j = 0; j <= i; j++)
        {
            printf("%4d", nCr(i, j));
        }

        printf("\n");
    }

    return 0;
}

