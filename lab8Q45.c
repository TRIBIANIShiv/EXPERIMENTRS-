/*Q12(1): Write a program to define some constant variable in preprocessor. */
#include <stdio.h>

#define PI 3.14
#define MAX 100
#define NAME "Mudit"

int main() 
{
    printf("PI = %f\n", PI);
    printf("MAX = %d\n", MAX);
    printf("NAME = %s\n", NAME);

    return 0;
}
