/*Q3.2(3(a)):  WAP to generate the following set of output:
                              1
                             2 3 
                            4 5 6*/
#include <stdio.h>

int main() 
{
    int i, j, k = 1, rows;

    printf("Enter number of rows: ");
    scanf("%d", &rows);

    for (i = 1; i <= rows; i++) 
    {
        for (j = 1; j <= rows - i; j++) 
        {
            printf(" ");
        }
        for (j = 1; j <= i; j++) 
        {
            printf("%d ", k);
            k++;
        }
        printf("\n");
    }
    return 0;
}
