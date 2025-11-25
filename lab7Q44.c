/*Q11(2):  Write a program to apply left shift and right shift operator. */
#include <stdio.h>

int main() 
{
    int a;

    printf("Enter a number: ");
    scanf("%d", &a);

    printf("\nLeft Shift (a << 1)  = %d", a << 1);
    printf("\nRight Shift (a >> 1) = %d", a >> 1);

    return 0;
}
