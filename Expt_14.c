/*
Name: Experiment No: 14

Aim

To write a C program to find the factorial of a given number using a user-defined function.

Problem Statement

Write a C program to calculate the factorial of a given number using a user-defined function.

Theory

The factorial of a non-negative integer n, denoted n!, is the product of all positive integers from 1 to n (with 0! = 1 by definition). A user-defined function is a block of code written by the programmer to perform a specific task, which can be called from main() or other functions. Writing the factorial logic inside a separate function (say factorial()) that accepts the number as a parameter and returns the computed result promotes modularity and code reuse.

Algorithm

1. Start the program.
2. Define a function factorial(int n) that returns an integer.
3. Inside the function, initialize fact = 1 and use a loop to multiply fact by each integer from 1 to n.
4. Return the value of fact to the calling function.
5. In main(), input the number from the user.
6. Call the factorial() function with the input number and store the returned result.
7. Display the result.
8. Stop the program.
*/
Program (C Language)

#include <stdio.h>


long factorial(int n);

int main() {
    int num;
    long result;

    printf("Enter a number: ");
    scanf("%d", &num);

    result = factorial(num);

    printf("Factorial of %d = %ld\n", num, result);

    return 0;
}


long factorial(int n) {
    long fact = 1;
    int i;

    for (i = 1; i <= n; i++) {
        fact = fact * i;
    }

    return fact;
}
/*
Sample Output

Enter a number: 5
Factorial of 5 = 120

Conclusion

The program successfully calculates the factorial of a given number using a user-defined function,
demonstrating function declaration, definition, calling, parameter passing, and return values in C.
*/
