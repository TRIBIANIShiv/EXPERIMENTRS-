/*Q3.2(3(b)):  WAP to generate the following set of output:
                                 1 
                                1 1 
                               1 2 1 
                              1 3 3 1 
                             1 4 6 4 1*/
#include <stdio.h>

int main() 
{
    int rows, i, j, num;

    printf("Enter number of rows: ");
    scanf("%d", &rows);

    for (i = 0; i < rows; i++) 
    {
        num = 1;
        for (j = 0; j < rows - i - 1; j++) 
        {
            printf(" ");
        }
        for (j = 0; j <= i; j++) 
        {
            printf("%d ", num);
            num = num * (i - j) / (j + 1);
        }
        printf("\n");
    }
    return 0;
}
