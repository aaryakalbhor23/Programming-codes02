/*
Name: Experiment No: 10

Aim

To write a C program to generate the multiplication table of any number using the while loop, do-while loop, and for loop.

Problem Statement

Write a C program to accept a number from the user and generate its multiplication table using while, do-while, and for loops.

Theory

A loop allows a block of code to be executed repeatedly based on a condition, avoiding repetitive code. C provides three main looping constructs:

- while loop: Checks the condition first; the body executes only if the condition is true (entry-controlled).
- do-while loop: Executes the body first, then checks the condition; the body always executes at least once (exit-controlled).
- for loop: Combines initialization, condition-checking, and increment/decrement in a single line, ideal for a known number of iterations.

To generate a multiplication table for a number n from 1 to 10, each loop multiplies n by a counter variable i (from 1 to 10) and prints the result.

Algorithm

1. Start the program.
2. Declare variables n (the number) and i (the counter).
3. Input the number n from the user.
4. Using while loop: Initialize i = 1; while i <= 10, print n * i and increment i.
5. Using do-while loop: Initialize i = 1; print n * i and increment i; repeat while i <= 10.
6. Using for loop: For i from 1 to 10, print n * i.
7. Display all three tables.
8. Stop the program.
*/
Program (C Language)

#include <stdio.h>

int main() {
    int n, i;

    printf("Enter a number: ");
    scanf("%d", &n);

  
    printf("\nMultiplication Table using while loop:\n");
    i = 1;
    while (i <= 10) {
        printf("%d x %d = %d\n", n, i, n * i);
        i++;
    }


    printf("\nMultiplication Table using do-while loop:\n");
    i = 1;
    do {
        printf("%d x %d = %d\n", n, i, n * i);
        i++;
    } while (i <= 10);

   
    printf("\nMultiplication Table using for loop:\n");
    for (i = 1; i <= 10; i++) {
        printf("%d x %d = %d\n", n, i, n * i);
    }

    return 0;
}
/*
Sample Output

Enter a number: 5

Multiplication Table using while loop:
5 x 1 = 5
5 x 2 = 10
5 x 3 = 15
...
5 x 10 = 50

Multiplication Table using do-while loop:
5 x 1 = 5
5 x 2 = 10
5 x 3 = 15
...
5 x 10 = 50

Multiplication Table using for loop:
5 x 1 = 5
5 x 2 = 10
5 x 3 = 15
...
5 x 10 = 50

Conclusion

The program successfully generates the multiplication table of a given number using three different looping constructs — while,
  do-while, and for — demonstrating that while each loop has a different structure and control flow,
  they can be used interchangeably to achieve the same repetitive task in C.
*/
