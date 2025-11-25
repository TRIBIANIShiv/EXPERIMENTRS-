/*Q8(2): Perform pointer arithmetic (increment and decrement) on pointers of different data 
types. Observe how the memory addresses change and the effects on data 
access.*/
#include <stdio.h>

int main() 
{
    int a = 10;
    float b = 5.5;
    char c = 'Z';

    int *ptr_int = &a;
    float *ptr_float = &b;
    char *ptr_char = &c;

    printf("Original addresses:\n");
    printf("int pointer = %p, float pointer = %p, char pointer = %p\n\n", ptr_int, ptr_float, ptr_char);

    ptr_int++;
    ptr_float++;
    ptr_char++;

    printf("After incrementing pointers:\n");
    printf("int pointer = %p, float pointer = %p, char pointer = %p\n\n", ptr_int, ptr_float, ptr_char);

    ptr_int--;
    ptr_float--;
    ptr_char--;

    printf("After decrementing pointers (back to original):\n");
    printf("int pointer = %p, float pointer = %p, char pointer = %p\n\n", ptr_int, ptr_float, ptr_char);

    return 0;
}
