/*
Experiment No: 5

Aim:
To write a C program to demonstrate the use of single-line and multi-line comments.

Theory:
Comments are non-executable statements in a program used to explain code, improve readability, and help other programmers (or the same programmer, later) understand the logic. Comments are ignored by the compiler during compilation.

C supports two types of comments:

1. Single-line comment: Begins with // and continues to the end of that line.

2. Multi-line comment: Begins with /* and ends with */, and can span across multiple lines.

Algorithm:
1. Start the program.
2. Write a single-line comment explaining a statement.
3. Write a multi-line comment explaining a block of code.
4. Include a simple executable statement (e.g., printing a message).
5. Display the output.
6. Stop the program.
*/

#include <stdio.h>

int main()
{
     int num = 10;


    printf("The value of num is: %d\n", num);


    return 0;
}

/*
Sample Output:

The value of num is: 10

Conclusion:
The program successfully demonstrates the use of both single-line (//) and multi-line (/* */) comments in C, showing how they improve code readability without affecting program execution or output.
*/
