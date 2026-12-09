/*
Name: Experiment No: 15

Aim

To write a C program to calculate the area of a triangle by implementing four types of user-defined functions:
(a) no arguments and no return value, (b) arguments but no return value, (c) no arguments but returns a value, and (d) arguments and returns a value.

Problem Statement

Write a C program to calculate the area of a triangle using all four types of user-defined functions.

Theory

Functions in C can be categorized based on whether they accept arguments (input values passed to the function) and whether they return a value (a result sent back to the caller). This gives four possible combinations:

- No arguments, no return value: The function neither receives data from the caller nor sends any result back; it typically works with global variables or performs a fixed task like reading input and printing output internally.
- Arguments, no return value: The function receives data through parameters, processes it, and displays the result directly (e.g., using printf()), but does not send anything back via return.
- No arguments, returns a value: The function takes no input parameters, but computes a result internally (e.g., using global variables or values read inside the function) and returns it to the caller.
- Arguments, returns a value: The function receives data through parameters, computes the result, and returns that value to the caller — the most flexible and commonly used form.

The area of a triangle, given its base and height, is calculated using the formula:

Area = (1/2) × base × height

Algorithm

1. Start the program.
2. Declare global variables base and height (needed for the no-argument functions).
3. Define Function A (no arguments, no return value): read base and height inside the function (into globals) and print the calculated area directly inside the function.
4. Define Function B (arguments, no return value): accept base and height as parameters and print the calculated area directly inside the function.
5. Define Function C (no arguments, returns a value): use the global base and height to compute the area internally and return it.
6. Define Function D (arguments, returns a value): accept base and height as parameters, compute the area, and return it.
7. In main(), call each of the four functions in turn, displaying results as appropriate.
8. Stop the program.
*/
Program (C Language)

#include <stdio.h>

float base, height;

void areaNoArgNoReturn() 
{
    printf("\n[No Arguments, No Return Value]\n");
    printf("Enter base and height: ");
    scanf("%f %f", &base, &height);

    float area = 0.5 * base * height;
    printf("Area of triangle = %.2f\n", area);
}

void areaArgNoReturn(float b, float h)
{
    printf("\n[Arguments, No Return Value]\n");
    float area = 0.5 * b * h;
    printf("Area of triangle = %.2f\n", area);
}


float areaNoArgReturn() 
{
    return 0.5 * base * height;
}


float areaArgReturn(float b, float h) 
{
    return 0.5 * b * h;
}

int main() {
    float b, h, area;

  
    areaNoArgNoReturn();


    printf("\nEnter base and height: ");
    scanf("%f %f", &b, &h);
    areaArgNoReturn(b, h);

    area = areaNoArgReturn();
    printf("\n[No Arguments, Returns a Value]\n");
    printf("Area of triangle (using stored base and height) = %.2f\n", area);


    area = areaArgReturn(b, h);
    printf("\n[Arguments, Returns a Value]\n");
    printf("Area of triangle = %.2f\n", area);

    return 0;
}
/*
Sample Output

[No Arguments, No Return Value]
Enter base and height: 10 5
Area of triangle = 25.00

Enter base and height: 8 6

[Arguments, No Return Value]
Area of triangle = 24.00

[No Arguments, Returns a Value]
Area of triangle (using stored base and height) = 25.00

[Arguments, Returns a Value]
Area of triangle = 24.00

Conclusion

The program successfully demonstrates all four types of user-defined functions — based on the presence or absence of arguments and return values — 
  to calculate the area of a triangle, illustrating howglobal variables can substitute for parameters/return values when needed, 
and how each function type suits different programming scenarios.
*/
