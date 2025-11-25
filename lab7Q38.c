/*Q9(1): Write a program to create a new file and write text into it. */
#include <stdio.h>
int main() 
{
    FILE *fp; 
    char text[100];

    fp = fopen("myfile.txt", "w"); 

    if(fp == NULL) 
    {
        printf("Error opening file!\n");
        return 1;
    }

    printf("Enter text to write into the file:\n");
    fgets(text, sizeof(text), stdin);

    fputs(text, fp);

    fclose(fp);

    printf("Text written to file successfully!\n");

    return 0;
}
