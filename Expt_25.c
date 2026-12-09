/*
Experiment No: 25

Aim:
To write a C program to count the number of lines in a text file.

Problem Statement:
Write a C program to read a text file and count the total number of lines present in it.

Theory:
A text file is composed of a sequence of characters, with individual lines separated by a newline character (\n). To count the number of lines in a file, the program reads the file character by character and increments a counter each time a newline character is encountered. The function fgetc(fp) reads a single character from the file and returns EOF when there is no more data to read.

Algorithm:
1. Start.
2. Declare a FILE pointer, a character variable ch, and a counter variable lineCount initialized to 0.
3. Open the text file in read mode using fopen().
4. If the file does not exist, display an error message and stop.
5. Read the file character by character using fgetc() until EOF is reached.
6. Each time a newline character (\n) is encountered, increment lineCount.
7. Close the file using fclose().
8. Display the total number of lines counted.
9. Stop.
*/
Program (C Language):

#include <stdio.h>

int main() {
    FILE *fp;
    char ch;
    int lineCount = 0;
    char filename[50];

    printf("Enter the filename to count lines: ");
    scanf("%s", filename);

    fp = fopen(filename, "r");

    if (fp == NULL) {
        printf("Error: Could not open file '%s'.\n", filename);
        return 1;
    }

    while ((ch = fgetc(fp)) != EOF) {
        if (ch == '\n') {
            lineCount++;
        }
    }

    fclose(fp);

    printf("Number of lines in the file = %d\n", lineCount);

    return 0;
}
/*
Sample Output:

Enter the filename to count lines: student.txt
Number of lines in the file = 1

Conclusion:
The program successfully counts the number of lines in a text file by reading it character by character and counting newline characters.
*/
