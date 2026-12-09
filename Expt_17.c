/*
Experiment No: 17

Aim:
To write a C program to define a union containing an integer, a float, and a character, and demonstrate how memory is shared among its members.

Problem Statement:
Write a C program to demonstrate how union members share the same memory location.

Theory:
A union is a user-defined data type, similar to a structure, in which all members share the same memory location. The size of a union is equal to the size of its largest member, since only one member can hold a valid value at any given time. Writing to one member overwrites the data of the others. Unions are useful when memory needs to be conserved.

Algorithm:
1. Start.
2. Define a union Data with members i, f, and c.
3. Declare a union variable.
4. Display the size of the union using sizeof().
5. Assign and display an integer value.
6. Assign and display a float value.
7. Assign and display a character value.
8. Stop.
*/
Program (C Language):

#include <stdio.h>

union Data {
    int i;
    float f;
    char c;
};

int main() {
    union Data data;

    printf("Size of union Data = %lu bytes\n", sizeof(data));

    data.i = 65;
    printf("\nAfter assigning data.i = 65:\n");
    printf("data.i = %d\n", data.i);

    data.f = 3.14f;
    printf("\nAfter assigning data.f = 3.14:\n");
    printf("data.f = %.2f\n", data.f);

    data.c = 'A';
    printf("\nAfter assigning data.c = 'A':\n");
    printf("data.c = %c\n", data.c);

    printf("\nAll members share the same memory address: %p\n", (void*)&data);

    return 0;
}
/*
Sample Output:

Size of union Data = 4 bytes

After assigning data.i = 65:
data.i = 65

After assigning data.f = 3.14:
data.f = 3.14

After assigning data.c = 'A':
data.c = A

Conclusion:
The program demonstrates that union members share the same memory location. Assigning a value to one member overwrites the previously stored value.
*/
