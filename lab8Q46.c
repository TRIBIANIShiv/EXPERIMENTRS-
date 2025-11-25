/*Q12(2): Write a program to define a function in directives. */
#include <stdio.h>

#define SQUARE(x) (x * x)

int main() 
{
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);

    printf("Square = %d", SQUARE(n));

    return 0;
}
