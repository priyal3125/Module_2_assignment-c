//  Write a C program thatacts as asimple calculator. The program shouldtake twonumbers 
//  and an operator as input from the user and perform the respective operation (addition,
//  subtraction, multiplication, division, or modulus) using operators.
//  Challenge: Extend theprogramtohandle invalidoperatorinputs.


#include<stdio.h>
int sum(int a, int b);
int sub(int a, int b);
int mul(int a, int b);
int div(int a, int b);

main()
{
	int a,b,choice;
	printf("1. Arithmetic\n");
	printf("2. Submission\n");
	printf("3. Multiplication\n");
	printf("4. Division");
	printf("\n");
	printf("Enter your choice\n");
	scanf("%d", &choice);
	
	printf("Enter the first value :");
	scanf("%d", &a);
	printf("Enter the second value :");
	scanf("%d", &b);
	
	switch(choice)
	{
		case 1: 
		    printf("Ans is Arithmetic\n");
		    scanf("%d", sum(a,b));
		break;
		case 2:
		    printf("Ans is Submission\n");
		    scanf("%d", sub(a,b));
		break;
		case 3:
			printf("Ans is Multiplication\n");
			scanf("%d", mul(a,b));
		break;
		case 4:
			printf("Ans is Division\n");
			scanf("%d", div(a,b));
		break;
		 
	}
}
