//  Write a C program thataccepts 10 integers from the user and storesthem in an array. The 
//  program should then find and print the maximum and minimum values in the array.
//  Challenge: Extend theprogramto sortthe array in ascending order
 
#include<stdio.h>

int main() 
{
    int arr[10], i, j, temp;
    int max, min;

    printf("Enter 10 integers:\n");
    
    for(i = 0; i < 10; i++) 
    {
        scanf("%d", &arr[i]);
    }

    max = min = arr[0];
    
    for(i = 1; i < 10; i++) 
    {
        if(arr[i] > max)
        {
            max = arr[i];
        }
        if(arr[i] < min)
        {
            min = arr[i];
        }
    }

    for(i = 0; i < 9; i++) 
    {
        for(j = i + 1; j < 10; j++) 
        {
            if(arr[i] > arr[j]) 
            {
                temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }

    printf("Maximum value = %d\n", max);
    printf("Minimum value = %d\n", min);

    printf("Array in ascending order:\n");
    
    for(i = 0; i < 10; i++) 
    {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}

