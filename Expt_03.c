/*
Experiment No: 3

Aim:
To write a C program to calculate the average of three numbers.

Theory:
The average (or mean) of a set of numbers is calculated by dividing the sum of all the numbers by the total count of numbers.

For three numbers a, b, and c, the average is given by:

Average = (a + b + c) / 3

Since dividing two integers in C performs integer division (discarding the decimal part), at least one operand should be a float or double, or the numbers themselves should be declared as float, to get an accurate result with decimals.

Algorithm:
1. Start the program.
2. Declare three variables a, b, c of type float, and a variable average.
3. Input the three numbers from the user.
4. Calculate the average using the formula average = (a + b + c) / 3.
5. Display the average.
6. Stop the program.
*/

#include <stdio.h>

int main() {
    float a, b, c, average;

    printf("Enter three numbers: ");
    scanf("%f %f %f", &a, &b, &c);

    average = (a + b + c) / 3;

    printf("Average of the three numbers = %.2f\n", average);

    return 0;
}

/*
Sample Output:

Enter three numbers: 10 20 30
Average of the three numbers = 20.00

Conclusion:
The program successfully calculates the average of three user-input numbers by summing them and dividing by 3, demonstrating basic arithmetic operations and floating-point I/O in C.
*/
