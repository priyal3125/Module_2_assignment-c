//  Write a C programthat generates the Fibonacci sequence up to N terms using a recursive function.
//  Challenge: Modify the program to calculatethe Nth Fibonacci number using bothiterative and recursive methods. Compare their efficiency
 
#include<stdio.h>

int fibonacci(int n) 
{
    if (n == 0) return 0;
    else if (n == 1) return 1;
    else return fibonacci(n - 1) + fibonacci(n - 2);
}

int main() 
{
    int n, i;
    
    printf("Enter the number of terms: ");
    scanf("%d", &n);

    printf("Fibonacci Sequence up to %d terms:\n", n);
    for (i = 0; i < n; i++) 
    {
        printf("%d ", fibonacci(i));
    }
    printf("\n");

    return 0;
}

