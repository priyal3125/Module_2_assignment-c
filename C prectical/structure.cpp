#include <stdio.h>

// Define structure
struct Student {
    char name[50];
    int rollNumber;
    float marks;
};

int main() {
    struct Student students[3]; // Array of 3 students
    int i;

    // Input details of students
    for (i = 0; i < 3; i++) {
        printf("Enter details of student %d:\n", i + 1);

        printf("Name: ");
        scanf("%s", students[i].name);

        printf("Roll Number: ");
        scanf("%d", &students[i].rollNumber);

        printf("Marks: ");
        scanf("%f", &students[i].marks);

        printf("\n");
    }

    // Display student details
    printf("\n--- Student Details ---\n");
    for (i = 0; i < 3; i++) {
        printf("Student %d:\n", i + 1);
        printf("Name: %s\n", students[i].name);
        printf("Roll Number: %d\n", students[i].rollNumber);
        printf("Marks: %.2f\n\n", students[i].marks);
    }

    return 0;
}

