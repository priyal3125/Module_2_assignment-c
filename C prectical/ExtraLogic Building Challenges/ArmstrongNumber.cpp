//  Write a C programthat checks whether a given number is an Armstrong numberornot(e.g.,153 = 1^3+5^3+3^3).
//  Challenge: Write a programto findall Armstrong numbers between1 and 1000.
 
#include<stdio.h>

int main() 
{
    int num, originalNum, remainder, result;

    printf("Armstrong numbers between 1 and 1000 are:\n");

    for (num = 1; num <= 1000; num++) 
    {
        originalNum = num;
        result = 0;

        while (originalNum != 0) 
        {
            remainder = originalNum % 10;
            result += remainder * remainder * remainder;
            originalNum /= 10;
        }

        if (result == num)
        {
            printf("%d\n", num);
        }
    }

    return 0;
}

