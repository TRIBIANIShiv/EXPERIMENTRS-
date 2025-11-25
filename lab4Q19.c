/*Q4(2): Declare a local variable inside a function and try to access it outside the function. 
Compare this with accessing the global variable from within the function. */
#include <stdio.h>

int global_var = 10;

void myFunction();

int main(void)
{
    myFunction();
    printf("Outside function: Global variable = %d\n", global_var);
    return 0;
}

void myFunction() 
{
    int local_var = 20; 
    printf("Inside function: Local variable = %d\n", local_var);
    printf("Inside function: Global variable = %d\n", global_var);
}