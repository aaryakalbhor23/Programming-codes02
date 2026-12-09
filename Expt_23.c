/*Experiment No: 23

Aim:
To write a C program to exchange the values of two variables using call by reference.

Problem Statement:
Write a C program to swap two numbers using call by reference and pointers.

Theory:
Call by reference is a method of passing arguments to a function in which the memory addresses of the actual variables are passed, rather than copies of their values. This is achieved in C by passing pointers as function parameters. Changes made inside the function directly affect the original variables in the calling function.

Algorithm:
1. Start.
2. Define a function swap(int *a, int *b).
3. Use a temporary variable to exchange the values pointed to by a and b.
4. In main(), declare two variables and input their values.
5. Display the values before swapping.
6. Call swap(), passing the addresses of the two variables.
7. Display the values after swapping.
8. Stop.
*/
Program (C Language):

#include <stdio.h>

// Function using call by reference
void swap(int *a, int *b) {
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int x, y;

    printf("Enter two numbers: ");
    scanf("%d %d", &x, &y);

    printf("\nBefore swapping: x = %d, y = %d\n", x, y);

    swap(&x, &y);

    printf("After swapping: x = %d, y = %d\n", x, y);

    return 0;
}
/*
Sample Output:

Enter two numbers: 15 30

Before swapping: x = 15, y = 30
After swapping: x = 30, y = 15

Conclusion:
The program successfully swaps the values of two variables using call by reference, 
demonstrating how passing addresses to a function allows it to modify the original variables.
  */
