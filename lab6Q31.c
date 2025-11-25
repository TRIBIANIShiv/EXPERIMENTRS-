/*Q7(1): Write a C program that uses functions to perform the following operations:  
a. Reading a complex number.  
b. Writing a complex number.  
c. Addition and subtraction of two complex numbers  
Note: represent complex number using a structure. */
#include <stdio.h>

struct Complex 
{
    float real;
    float imag;
};

struct Complex readComplex() 
{
    struct Complex c;
    printf("Enter real and imaginary parts: ");
    scanf("%f %f", &c.real, &c.imag);
    return c;
}

void printComplex(struct Complex c) 
{
    printf("%.1f + %.1fi\n", c.real, c.imag);
}

struct Complex add(struct Complex a, struct Complex b) 
{
    struct Complex result;
    result.real = a.real + b.real;
    result.imag = a.imag + b.imag;
    return result;
}

struct Complex subtract(struct Complex a, struct Complex b) 
{
    struct Complex result;
    result.real = a.real - b.real;
    result.imag = a.imag - b.imag;
    return result;
}

int main() 
{
    struct Complex c1, c2, sum, diff;
    printf("Enter first complex number:\n");
    c1 = readComplex();
    printf("Enter second complex number:\n");
    c2 = readComplex();

    sum = add(c1, c2);
    diff = subtract(c1, c2);

    printf("\nFirst number: ");
    printComplex(c1);
    printf("Second number: ");
    printComplex(c2);
    printf("Sum: ");
    printComplex(sum);
    printf("Difference: ");
    printComplex(diff);

    return 0;
}
