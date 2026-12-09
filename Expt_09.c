/*
Name: Experiment No: 9

Aim

To write a C program using the switch-case statement to create a menu-driven calculator that repeatedly performs arithmetic operations until 
the user chooses to exit.

Problem Statement

Write a C program using switch-case to perform addition, subtraction, multiplication, and division repeatedly until the user selects Exit.

Theory

The switch-case statement allows a program to select one of many code blocks to execute based on the value of an expression,
  offering a cleaner alternative to long if-else if ladders when comparing a variable against multiple constant values.
  A menu-driven program repeatedly displays a set of options to the user (typically inside a loop) and performs the selected action until an "exit" 
  option is chosen. Here, a do-while loop is used so the menu displays at least once, and repeats based on the user's continued input.

Algorithm

1. Start the program.
2. Declare variables for two operands, the choice, and the result.
3. Display a menu of operations: Addition, Subtraction, Multiplication, Division, Exit.
4. Input the user's choice.
5. If the choice is Exit, terminate the loop.
6. Otherwise, input two numbers and use switch-case to perform the selected operation, displaying the result.
7. Repeat steps 3–6 until the user selects Exit.
8. Stop the program.
*/
Program (C Language)

#include <stdio.h>

int main() {
    int choice;
    float num1, num2, result;

    do {
        printf("\n----- Menu-Driven Calculator -----\n");
        printf("1. Addition\n");
        printf("2. Subtraction\n");
        printf("3. Multiplication\n");
        printf("4. Division\n");
        printf("5. Exit\n");
        printf("Enter your choice (1-5): ");
        scanf("%d", &choice);

        if (choice == 5) {
            printf("Exiting the calculator. Goodbye!\n");
            break;
        }

        if (choice >= 1 && choice <= 4) {
            printf("Enter two numbers: ");
            scanf("%f %f", &num1, &num2);
        } else {
            printf("Invalid choice! Please try again.\n");
            continue;
        }

        switch (choice) {
            case 1:
                result = num1 + num2;
                printf("Result: %.2f + %.2f = %.2f\n", num1, num2, result);
                break;

            case 2:
                result = num1 - num2;
                printf("Result: %.2f - %.2f = %.2f\n", num1, num2, result);
                break;

            case 3:
                result = num1 * num2;
                printf("Result: %.2f * %.2f = %.2f\n", num1, num2, result);
                break;

            case 4:
                if (num2 != 0) {
                    result = num1 / num2;
                    printf("Result: %.2f / %.2f = %.2f\n", num1, num2, result);
                } else {
                    printf("Error: Division by zero is not allowed.\n");
                }
                break;
        }

    } while (choice != 5);

    return 0;
}
/*
Sample Output

----- Menu-Driven Calculator -----
1. Addition
2. Subtraction
3. Multiplication
4. Division
5. Exit

Enter your choice (1-5): 1
Enter two numbers: 10 5
Result: 10.00 + 5.00 = 15.00

----- Menu-Driven Calculator -----
1. Addition
2. Subtraction
3. Multiplication
4. Division
5. Exit

Enter your choice (1-5): 5
Exiting the calculator. Goodbye!

Conclusion

The program successfully implements a menu-driven calculator using the switch-case statement combined with a do-while loop, allowing the 
user to repeatedly perform arithmetic operations until choosing to exit, and demonstrates control flow, looping, and basic error handling 
(division by zero) in C.
*/
