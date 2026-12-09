/*
Name: Experiment No: 11

Aim

To write a C program to accept elements of integer, float, and character arrays from the user and display the value and corresponding memory address of each array element.

Problem Statement

Write a C program to accept integer, float, and character array elements and display their values and memory addresses.

Theory

An array is a collection of elements of the same data type stored in contiguous memory locations. Since the elements are stored contiguously, the address of each element can be obtained using the & (address-of) operator, and consecutive elements' addresses differ by the size of the data type (e.g., 4 bytes apart for int, 4 bytes for float, 1 byte for char, on most systems). The format specifier %p (or %u in older compilers) is used with printf() to display an address. This concept helps in understanding how arrays are stored in memory internally.

Algorithm

1. Start the program.
2. Declare an integer array, a float array, and a character array of a fixed size.
3. Input elements into each array from the user using a loop.
4. Using a loop, display the value and memory address (&array[i]) of each element in the integer array.
5. Repeat step 4 for the float array and the character array.
6. Stop the program.
*/
Program (C Language)

#include <stdio.h>

int main() {
    int intArr[5];
    float floatArr[5];
    char charArr[5];
    int i;


    printf("Enter 5 integer elements: ");
    for (i = 0; i < 5; i++) {
        scanf("%d", &intArr[i]);
    }


    printf("Enter 5 float elements: ");
    for (i = 0; i < 5; i++) {
        scanf("%f", &floatArr[i]);
    }


    printf("Enter 5 characters: ");
    for (i = 0; i < 5; i++) {
        scanf(" %c", &charArr[i]);
    }

    printf("\nInteger Array:\n");
    for (i = 0; i < 5; i++) {
        printf("Value = %d\tAddress = %p\n", intArr[i], (void*)&intArr[i]);
    }


    printf("\nFloat Array:\n");
    for (i = 0; i < 5; i++) {
        printf("Value = %.2f\tAddress = %p\n", floatArr[i], (void*)&floatArr[i]);
    }

    printf("\nCharacter Array:\n");
    for (i = 0; i < 5; i++) {
        printf("Value = %c\tAddress = %p\n", charArr[i], (void*)&charArr[i]);
    }

    return 0;
}
/*
Sample Output

Enter 5 integer elements: 1 2 3 4 5
Enter 5 float elements: 1.1 2.2 3.3 4.4 5.5
Enter 5 characters: a b c d e

Integer Array:
Value = 1    Address = 0x7ffee2b3a9a0
Value = 2    Address = 0x7ffee2b3a9a4
Value = 3    Address = 0x7ffee2b3a9a8
Value = 4    Address = 0x7ffee2b3a9ac
Value = 5    Address = 0x7ffee2b3a9b0

Float Array:
Value = 1.10    Address = 0x7ffee2b3a9b4
Value = 2.20    Address = 0x7ffee2b3a9b8
Value = 3.30    Address = 0x7ffee2b3a9bc
Value = 4.40    Address = 0x7ffee2b3a9c0
Value = 5.50    Address = 0x7ffee2b3a9c4

Character Array:
Value = a    Address = 0x7ffee2b3a9c8
Value = b    Address = 0x7ffee2b3a9c9
Value = c    Address = 0x7ffee2b3a9ca
Value = d    Address = 0x7ffee2b3a9cb
Value = e    Address = 0x7ffee2b3a9cc



Conclusion

The program successfully displays the values and memory addresses of elements in integer, float, and character arrays,
demonstrating that array elements are stored in contiguous memory locations and reinforcing the relationship between arrays and pointers in C.
  */
