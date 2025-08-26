//  Write a C program thataccepts two 2x2matricesfrom the user and adds them. Displaythe resultant matrix.
//  Challenge:Extend theprogramtoworkwith 3x3matricesandmatrix multiplication
 
 #include <stdio.h>

int main() 
{
    int a[2][2], b[2][2], sum[2][2];
    int i, j;
    
    printf("Enter elements of first 2x2 matrix:\n");
    
    for(i = 0; i < 2; i++)
    {
        for(j = 0; j < 2; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    printf("Enter elements of second 2x2 matrix:\n");
    
    for(i = 0; i < 2; i++)
    {
        for(j = 0; j < 2; j++)
        {
            scanf("%d", &b[i][j]);
        }
    }

    for(i = 0; i < 2; i++)
    {
        for(j = 0; j < 2; j++)
        {
            sum[i][j] = a[i][j] + b[i][j];
        }
    }

    printf("Resultant 2x2 Matrix after Addition:\n");
    
    for(i = 0; i < 2; i++) 
    {
        for(j = 0; j < 2; j++)
        {
            printf("%d ", sum[i][j]);
        }
        printf("\n");
    }

    return 0;
}

