/*Q6(3): Develop a recursive function FIBO (num) that accepts an integer argument. Write 
a C program that invokes this function to generate the Fibonacci sequence up to 
num.  */
#include <stdio.h>
int FIBO(int n) 
{
    if(n == 0) return 0;
    if(n == 1) return 1;
    return FIBO(n-1) + FIBO(n-2);
}
int main() 
{
    int num, i;
    printf("Enter number of terms: ");
    scanf("%d", &num);

    printf("Fibonacci Series up to %d terms:\n", num);
    for(i = 0; i < num; i++) 
    {
        printf("%d ", FIBO(i));
    }
    printf("\n");

    return 0;
}
