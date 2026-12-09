/*
Name: Experiment No: 7

Aim

To write a C program to check whether a given number is even or odd.

Problem Statement

Write a C program to accept a number from the user and check whether it is even or odd.

Theory

A number is even if it is exactly divisible by 2 (remainder is 0), 
and odd if it is not (remainder is 1 or -1). This is checked in C using the modulus operator %, which returns the remainder of a division. 
If number % 2 == 0, the number is even; otherwise, it is odd.

Algorithm

1. Start the program.
2. Declare an integer variable number.
3. Input the value of number from the user.
4. Check if number % 2 == 0.
5. If true, display "Even"; otherwise, display "Odd".
6. Stop the program.

Program (C Language)
*/
#include <stdio.h>

int main() 
{
    int number;

    printf("Enter a number: ");
    scanf("%d", &number);

    if (number % 2 == 0) {
        printf("%d is Even\n", number);
    } else {
        printf("%d is Odd\n", number);
    }

    return 0;
}
/*
Sample Output

Enter a number: 7
7 is Odd

Conclusion

The program successfully determines whether a given number is even or odd using the modulus operator, demonstrating the use of conditional
(if-else) statements in C.
*/
