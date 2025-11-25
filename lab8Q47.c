/*Q13(1): Write a program to define multiple macro to perform arithmetic functions. */
#include <stdio.h>

#define ADD(a,b) (a + b)
#define SUB(a,b) (a - b)
#define MUL(a,b) (a * b)
#define DIV(a,b) (a / b)

int main() 
{
    int x, y;

    printf("Enter two numbers: ");
    scanf("%d %d", &x, &y);

    printf("\nAddition = %d", ADD(x, y));
    printf("\nSubtraction = %d", SUB(x, y));
    printf("\nMultiplication = %d", MUL(x, y));
    printf("\nDivision = %d", DIV(x, y));

    return 0;
}
