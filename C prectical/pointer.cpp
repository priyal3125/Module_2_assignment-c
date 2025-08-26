#include <stdio.h>

int main() {
    int num = 10;        // normal variable
    int *ptr;            // pointer to int

    ptr = &num;          // store address of num in ptr

    printf("Original value of num: %d\n", num);

    // modify num using pointer
    *ptr = 20;           // change value at address stored in ptr

    printf("Modified value of num using pointer: %d\n", num);
    printf("Address of num: %p\n", (void*)&num);
    printf("Pointer ptr stores address: %p\n", (void*)ptr);
    printf("Value at pointer (dereferencing): %d\n", *ptr);

    return 0;
}

