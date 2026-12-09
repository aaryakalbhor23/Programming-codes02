/*
Experiment No: 19

Aim:
To write a C program to accept a string from the user and, without using any built-in string functions, find the length of the string and display the string in reverse order.

Problem Statement:
Write a C program to find the length of a string and display it in reverse without using built-in string functions.

Theory:
A string in C is stored as a character array terminated by a special null character (\0), which marks the end of the string. The length of a string can be found manually by traversing the character array and counting characters until the null character is encountered. To reverse a string manually, the characters are printed from the last index to the first index.

Algorithm:
1. Start.
2. Declare a character array str.
3. Input the string from the user.
4. Traverse the string until the null character is found and count the characters.
5. Display the length of the string.
6. Traverse the string from the last character to the first character and print each character.
7. Stop.
*/
Program (C Language):

#include <stdio.h>

int main() {
    char str[100];
    int length = 0, i;

    printf("Enter a string: ");
    scanf("%s", str);

    while (str[length] != '\0') {
        length++;
    }

    printf("Length of the string = %d\n", length);

    printf("Reversed string = ");
    for (i = length - 1; i >= 0; i--) {
        printf("%c", str[i]);
    }

    printf("\n");

    return 0;
}
/*
Sample Output:

Enter a string: Hello
Length of the string = 5
Reversed string = olleH

Conclusion:
The program successfully calculates the length of a string and displays it in reverse order without using built-in string functions.
  */
