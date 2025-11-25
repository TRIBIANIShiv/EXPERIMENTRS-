/*Q6(1): Develop a recursive and non-recursive function FACT(num) to find the factorial of 
a number, n!, defined by FACT(n) = 1, if n = 0. Otherwise, FACT(n) = n * FACT(n
1). Using this function, write a C program to compute the binomial coefficient. 
Tabulate the results for different values of n and r with suitable messages. */
#include <stdio.h>
int factRec(int n) 
{
    if(n == 0) return 1;
    return n * factRec(n - 1);
}
int factNonRec(int n) 
{
    int i, f = 1;
    for(i = 1; i <= n; i++)
        f = f * i;
    return f;
}
int main() 
{
    int n, r;
    printf("Enter n: ");
    scanf("%d", &n);
    printf("Enter r: ");
    scanf("%d", &r);

    if(r > n) 
    {
        printf("Invalid! r cannot be greater than n.\n");
        return 0;
    }
    int nCr1 = factRec(n) / (factRec(r) * factRec(n - r));
    int nCr2 = factNonRec(n) / (factNonRec(r) * factNonRec(n - r));

    printf("\nBinomial Coefficient using Recursion = %d\n", nCr1);
    printf("Binomial Coefficient using Non-Recursion = %d\n", nCr2);

    return 0;
}
