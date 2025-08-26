#include<stdio.h>

int main() 
{
    FILE *fp;
    char str[100];

    fp = fopen("example.txt", "w");
    if (fp == NULL) 
	{
        printf("Error opening file for writing!\n");
        return 1;
    }

    printf("Enter a string to write into the file: ");
    scanf(" %[^\n]", str); 
    fprintf(fp, "%s", str);
    fclose(fp);
    printf("Data written to file successfully.\n");

    fp = fopen("example.txt", "r");
    if (fp == NULL) 
	{
        printf("Error opening file for reading!\n");
        return 1;
    }

    printf("\nReading from file:\n");
    while (fgets(str, sizeof(str), fp) != NULL) 
	{
        printf("%s", str);
    }
    fclose(fp);

    return 0;
}

