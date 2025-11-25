/*Q4(1): Declare a global variable outside all functions and use it inside various functions to understand its accessibility. */
#include <stdio.h>
int brain = 10;
void show() 
{
    printf("Inside show(): brain = %d\n", brain);
}
int main() 
{
    printf("Inside main(): brain = %d\n", brain);
    show();
    return 0;
}

