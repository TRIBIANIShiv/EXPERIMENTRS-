/*Q11(1):  Write a program to apply bitwise OR, AND and NOT operators on bit level. */
#include <stdio.h>

int main() 
{
    int a, b;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    printf("\nBitwise AND (a & b) = %d", a & b);
    printf("\nBitwise OR  (a | b) = %d", a | b);
    printf("\nBitwise NOT (~a)    = %d", ~a);
    printf("\nBitwise NOT (~b)    = %d", ~b);

    return 0;
}
