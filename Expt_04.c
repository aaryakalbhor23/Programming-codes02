/*
Experiment No: 4

Aim:
To write a C program to swap two numbers using a temporary variable.

Theory:
Swapping means exchanging the values held by two variables. The simplest method uses a third, temporary variable to hold one value while the exchange takes place, so no data is lost in the process.

For variables a and b, the swap logic is:

1. temp = a (store a's value in temp)
2. a = b (copy b's value into a)
3. b = temp (copy temp's original value, i.e. a's old value, into b)

Algorithm:
1. Start the program.
2. Declare three variables: a, b, and temp.
3. Input values for a and b.
4. Store the value of a in temp.
5. Assign the value of b to a.
6. Assign the value of temp to b.
7. Display the swapped values of a and b.
8. Stop the program.
*/

#include <stdio.h>

int main() {
    int a, b, temp;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    printf("Before swapping: a = %d, b = %d\n", a, b);

    temp = a;
    a = b;
    b = temp;

    printf("After swapping: a = %d, b = %d\n", a, b);

    return 0;
}

/*
Sample Output:

Enter two numbers: 5 10
Before swapping: a = 5, b = 10
After swapping: a = 10, b = 5

Conclusion:
The program successfully swaps the values of two numbers using a temporary variable, illustrating a fundamental technique used frequently in sorting and data manipulation algorithms.
*/
