/*
Experiment No: 20

Aim:
To write a C program to accept two strings and perform operations using inbuilt functions: copying one string into another, reversing a string, finding the length of a string, comparing two strings, and concatenating one string to another.

Problem Statement:
Write a C program to perform copying, reversing, finding length, comparing, and concatenating strings using string functions.

Theory:
C's standard library string.h provides several built-in functions to simplify common string operations:

strcpy(dest, src) — Copies the string src into dest.
strrev(str) — Reverses the string str in place (non-standard; supported by some compilers).
strlen(str) — Returns the length of the string excluding the null character.
strcmp(str1, str2) — Compares two strings lexicographically.
strcat(dest, src) — Appends the string src to the end of dest.

Algorithm:
1. Start.
2. Declare two character arrays str1 and str2, and a copy array copyStr.
3. Input two strings.
4. Use strcpy() to copy str1 into copyStr.
5. Reverse str1 using a manual reverse loop.
6. Use strlen() to find the length of str1.
7. Use strcmp() to compare str1 and str2.
8. Use strcat() to concatenate str2 onto str1.
9. Stop.
*/
Program (C Language):

#include <stdio.h>
#include <string.h>

int main() {
    char str1[100], str2[100], copyStr[100];
    int result, i, len;
    char temp;

    printf("Enter first string: ");
    scanf("%s", str1);

    printf("Enter second string: ");
    scanf("%s", str2);

    strcpy(copyStr, str1);
    printf("\nCopied string     : %s\n", copyStr);

    len = strlen(str1);
    char reversed[100];
    strcpy(reversed, str1);

    for (i = 0; i < len / 2; i++) {
        temp = reversed[i];
        reversed[i] = reversed[len - 1 - i];
        reversed[len - 1 - i] = temp;
    }

    printf("Reversed string : %s\n", reversed);

    printf("Length of str1     : %d\n", len);

    result = strcmp(str1, str2);

    if (result == 0) {
        printf("Comparison result : str1 and str2 are equal\n");
    } else if (result < 0) {
        printf("Comparison result : str1 is less than str2\n");
    } else {
        printf("Comparison result : str1 is greater than str2\n");
    }

    strcat(str1, str2);
    printf("Concatenated string : %s\n", str1);

    return 0;
}
/*
Sample Output:

Enter first string: Hello
Enter second string: World

Copied string     : Hello
Reversed string : olleH
Length of str1     : 5
Comparison result : str1 is less than str2
Concatenated string : HelloWorld

Conclusion:
The program successfully demonstrates common string operations — copying, reversing, finding length,
  comparing, and concatenating — using C's built-in string.h library functions.
  */
