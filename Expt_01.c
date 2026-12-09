
/*
EXPERIMENT NO. 01

1. NAME / AIM:
To write a C program that demonstrates the use of basic
input/output functions (scanf and printf) for handling
different data types such as int, float, char, and double.

2. PROBLEM STATEMENT:
Write a program to make use of basic I/O functions using
different data types.

3. THEORY:
Input/Output (I/O) operations are fundamental to any
program, as they allow interaction between the user
and the program.

In C, the Standard Input/Output library (stdio.h)
provides functions to perform I/O operations.

scanf() - Used to read formatted input from the
standard input device (keyboard).

printf() - Used to display formatted output to the
standard output device (screen).

Format specifiers:
int - %d
float - %f
double - %lf
char - %c
string - %s

*/

#include <stdio.h>

int main() {
    int a;
    float b;
    double c;
    char ch;
    char name[50];

    // Input section
    printf("Enter an integer: ");
    scanf("%d", &a);

    printf("Enter a float value: ");
    scanf("%f", &b);

    printf("Enter a double value: ");
    scanf("%lf", &c);

    printf("Enter a single character: ");
    scanf(" %c", &ch);

    printf("Enter a string (name): ");
    scanf("%s", name);

    // Output section
    printf("\n--- Output ---\n");
    printf("Integer entered : %d\n", a);
    printf("Float entered : %.2f\n", b);
    printf("Double entered : %.2lf\n", c);
    printf("Character entered : %c\n", ch);
    printf("String entered : %s\n", name);

    return 0;
}

OUTPUT:
Enter an integer: 25
Enter a float value: 3.14
Enter a double value: 9.87654
Enter a single character: A
Enter a string (name): John

--- Output ---
Integer entered : 25
Float entered : 3.14
Double entered : 9.88
Character entered : A
String entered : John
