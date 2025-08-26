//  Write a C programthat takes the marks of a student as input and displays the corresponding grade based on the following conditions:
//  Marks > 90: GradeA
//  Marks > 75and<=90:Grade B
//  Marks > 50and<=75:Grade C
//  Marks <=50: GradeD
//  Useif-else or switch statementsfor the decision-making process

#include<stdio.h>

int main() 
{
    int marks;

    printf("Enter student marks: ");
    scanf("%d", &marks);

    if(marks > 90)
	{
        printf("Grade: A\n");
    }
    else if(marks > 75 && marks <= 90)
    {
        printf("Grade: B\n");
    }
    else if(marks > 50 && marks <= 75)
    {
        printf("Grade: C\n");
    }
    else
    {
        printf("Grade: D\n");
    }

    return 0;
}

