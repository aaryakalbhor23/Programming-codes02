/*
Experiment No: 22

Aim:
To write a C program to declare a double pointer and display the values stored in the variable, pointer, and double pointer.

Problem Statement:
Write a C program to demonstrate a double pointer and display the value of a variable using a pointer and a double pointer.

Theory:
A double pointer (or pointer to a pointer) is a variable that stores the address of another pointer, rather than the address of a regular variable. It is declared using two asterisks (e.g., int **pptr;). If ptr holds the address of num, a double pointer pptr can hold the address of ptr. Dereferencing pptr once (*pptr) gives the address stored in ptr, and dereferencing it twice (**pptr) gives the actual value of num.

Algorithm:
1. Start.
2. Declare an integer variable num, a pointer ptr, and a double pointer pptr.
3. Input a value into num.
4. Assign the address of num to ptr.
5. Assign the address of ptr to pptr.
6. Display the value of num directly.
7. Display the value of num via the pointer.
8. Display the value of num via the double pointer.
9. Stop.
*/
Program (C Language):

#include <stdio.h>

int main() {
    int num;
    int *ptr;
    int **pptr;

    printf("Enter an integer value: ");
    scanf("%d", &num);

    ptr = &num;
    pptr = &ptr;

    printf("\nValue of num (direct) = %d\n", num);
    printf("Value of num via ptr (*ptr) = %d\n", *ptr);
    printf("Value of num via pptr (**pptr) = %d\n", **pptr);

    printf("\nAddress of num = %p\n", (void*)&num);
    printf("Value stored in ptr = %p\n", (void*)ptr);
    printf("Value stored in pptr (*pptr) = %p\n", (void*)*pptr);

    printf("Address of ptr (&ptr) = %p\n", (void*)&ptr);
    printf("Value stored in pptr itself = %p\n", (void*)pptr);

    return 0;
}
/*
Sample Output:

Enter an integer value: 40

Value of num (direct) = 40
Value of num via ptr (*ptr) = 40
Value of num via pptr (**pptr) = 40

Address of num = 0x7ffee2b3a9a0
Value stored in ptr = 0x7ffee2b3a9a0
Value stored in pptr (*pptr) = 0x7ffee2b3a9a0
Address of ptr (&ptr) = 0x7ffee2b3a9a8
Value stored in pptr itself = 0x7ffee2b3a9a8

(Note: actual memory addresses will vary each time the program is run.)

Conclusion:
The program successfully demonstrates the concept of a double pointer, showing how it stores the 
address of a regular pointer and how single and double dereferencing retrieve the address and value of the original variable.
  */
