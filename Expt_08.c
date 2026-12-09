/*
Name: Experiment No: 8

Aim

To write a C program to determine whether a given number is positive, negative, or zero.

Problem Statement

Write a C program to accept a number from the user and determine whether it is positive, negative, or zero.

Theory

A number can be classified into three categories based on its value relative to zero: 
positive (greater than 0), negative (less than 0), or zero (equal to 0). This classification is implemented in C using the if-else if-else ladder,
which checks conditions sequentially and executes the block corresponding to the first true condition.

Algorithm

1. Start the program.
2. Declare a variable number.
3. Input the value of number from the user.
4. Check if number > 0; if true, display "Positive".
5. Else, check if number < 0; if true, display "Negative".
6. Else, display "Zero".
7. Stop the program.
*/
Program (C Language)

#include <stdio.h>

int main() {
    int number;

    printf("Enter a number: ");
    scanf("%d", &number);

    if (number > 0) {
        printf("%d is Positive\n", number);
    } else if (number < 0) {
        printf("%d is Negative\n", number);
    } else {
        printf("The number is Zero\n");
    }

    return 0;
}
/*
Sample Output

Enter a number: -8
-8 is Negative

Conclusion

The program successfully classifies a given number as positive, negative, or zero using the if-else if-else construct,
  demonstrating multi-way decision-making in C.
*/
