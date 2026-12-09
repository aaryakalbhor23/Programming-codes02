/*
Experiment No: 1

Aim:
To write a C program that demonstrates the use of basic input/output functions (scanf and printf) for handling different data types such as int, float, char, and double.

Theory:
Input/Output (I/O) operations are fundamental to any program, as they allow interaction between the user and the program. In C, the Standard Input/Output library (stdio.h) provides functions to perform I/O operations:

scanf() - Used to read formatted input from the standard input device (keyboard). It uses format specifiers to determine the type of data being read.

printf() - Used to display formatted output to the standard output device (screen). It also uses format specifiers to format the output correctly.

Each data type requires a specific format specifier:

int - %d
float - %f
double - %lf
char - %c
string - %s

Using the correct format specifier is essential; mismatched specifiers can lead to undefined behavior or garbage output.

Algorithm:
1. Start the program.
2. Declare variables of different data types: int, float, double, char, and a character array (string).
3. Prompt the user and read values into these variables using scanf() with appropriate format specifiers.
4. Display the accepted values back to the user using printf() with appropriate format specifiers.
5. Stop the program.
*/

#include <stdio.h>

int main() {
    int a;
    float b;
    double c;
    char ch;
    char name[50];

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

    printf("\n--- Output ---\n");
    printf("Integer entered : %d\n", a);
    printf("Float entered : %.2f\n", b);
    printf("Double entered : %.2lf\n", c);
    printf("Character entered : %c\n", ch);
    printf("String entered : %s\n", name);

    return 0;
}

/*
Sample Output:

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

Conclusion:
The program successfully demonstrates the use of basic I/O functions (scanf and printf) in C for handling multiple data types - integer, float, double, character, and string. It highlights the importance of using correct format specifiers for accurate input and output, and shows how C's standard library functions facilitate simple, effective communication between the user and the program.
*/
