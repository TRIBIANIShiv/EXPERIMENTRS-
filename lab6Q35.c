/*Q8(1): Declare different types of pointers (int, float, char) and initialize them with the 
addresses of variables. Print the values of both the pointers and the variables they 
point to.*/
#include <stdio.h>

int main() 
{
    int a = 10;
    float b = 5.5;
    char c = 'Z';

    int *ptr_int = &a;
    float *ptr_float = &b;
    char *ptr_char = &c;

    printf("Value of a = %d, Pointer = %p\n", a, ptr_int);
    printf("Value pointed by ptr_int = %d\n\n", *ptr_int);

    printf("Value of b = %.2f, Pointer = %p\n", b, ptr_float);
    printf("Value pointed by ptr_float = %.2f\n\n", *ptr_float);

    printf("Value of c = %c, Pointer = %p\n", c, ptr_char);
    printf("Value pointed by ptr_char = %c\n", *ptr_char);

    return 0;
}
