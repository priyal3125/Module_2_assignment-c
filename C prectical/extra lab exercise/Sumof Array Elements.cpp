#include<stdio.h>

int main() 
{
    int n, i;
    int sum = 0, avg;

    printf("Enter the number of elements : ");
    scanf("%d", &n);

    int arr[n];
    
    for (i = 0; i < n; i++) 
	{
        printf("Element %d: ", i + 1);
        scanf("%d", &arr[i]);
        sum += arr[i];
    }

    avg = sum / n;

    printf("Sum of elements: %d\n", sum);
    printf("Average of elements: %d\n", avg);

    return 0;
}

