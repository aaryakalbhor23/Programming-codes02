/*
Experiment No: 21

Aim:
To write a C program to declare a pointer, initialize it with the address of an integer variable, and display the value and address of the variable using both the variable and the pointer.

Problem Statement:
Write a C program to demonstrate how a pointer stores the address of an integer variable and accesses its value.

Theory:
A pointer is a variable that stores the memory address of another variable, rather than a data value directly. A pointer is declared using the * operator and initialized with the address of a variable using the & operator. The value at that address can be accessed through the pointer using the * operator.

Algorithm:
1. Start.
2. Declare an integer variable num and a pointer variable ptr.
3. Input a value into num.
4. Assign the address of num to ptr using the & operator.
5. Display the value and address of num directly.
6. Display the value and address using the pointer ptr.
7. Stop.
*/
Program (C Language):

#include <stdio.h>

int main() {
    int num;
    int *ptr;

    printf("Enter an integer value: ");
    scanf("%d", &num);

    ptr = &num;

    printf("\n--- Using the variable directly ---\n");
    printf("Value of num = %d\n", num);
    printf("Address of num = %p\n", (void*)&num);

    printf("\n--- Using the pointer ---\n");
    printf("Value via ptr (*ptr) = %d\n", *ptr);
    printf("Address stored in ptr = %p\n", (void*)ptr);

    return 0;
}
/*
Sample Output:

Enter an integer value: 25

--- Using the variable directly ---
Value of num = 25
Address of num = 0x7ffee2b3a9a0

--- Using the pointer ---
Value via ptr (*ptr) = 25
Address stored in ptr = 0x7ffee2b3a9a0

(Note: actual memory addresses will vary each time the program is run.)

Conclusion:
The program successfully demonstrates how a pointer can be initialized with the address of a variable and how the same value and address
can be accessed directly through the variable and indirectly through the pointer.
  */
