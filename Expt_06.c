/*
  Name: Experiment No: 6

Aim

To write a C program that demonstrates the order of execution (precedence and associativity) of operators in expressions.

Problem Statement

Write a C program to demonstrate operator precedence and associativity using expressions.

Theory

When an expression contains multiple operators, C evaluates them according to a defined precedence (which operator is evaluated first) and associativity (the direction of evaluation when operators have equal precedence — left-to-right or right-to-left). For example, * and / have higher precedence than + and -, so they are evaluated first regardless of their position in the expression. Parentheses () can be used to override the default precedence and force a particular evaluation order.

Common precedence order (highest to lowest, among these operators): () → * / % → + - → relational (< > <= >=) → equality (== !=) → logical AND (&&) → logical OR (||) → assignment (=).

Algorithm

1. Start the program.
2. Declare and initialize integer variables.
3. Evaluate an expression involving multiple operators without parentheses and store the result.
4. Evaluate the same numbers with parentheses added to force a different order.
5. Display both results and compare them.
6. Stop the program.
*/
Program (C Language)

#include <stdio.h>

int main()
{
    int a = 5, b = 10, c = 2, result1, result2;

    result1 = a + b * c;

 
    result2 = (a + b) * c;

    printf("a + b * c      = %d\n", result1);
    printf("(a + b) * c    = %d\n", result2);

 
    int x = 5, y = 10, z = 15;
    int logicResult = x < y && y < z;

    printf("x < y && y < z = %d\n", logicResult);

    return 0;
}
/*
Sample Output

a+b*c       = 25
(a + b) * c = 30
x < y && y < z = 1

Conclusion

The program demonstrates how C evaluates expressions based on operator precedence and associativity, and how parentheses can be used to
explicitly control the order of evaluation, preventing ambiguity in complex expressions.
  */
