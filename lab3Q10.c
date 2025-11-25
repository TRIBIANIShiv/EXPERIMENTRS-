/*Q3.1(4): According to the gregorian calendar, it was Monday on the date 01/01/01. If Any 
year is input through the keyboard write a program to find out what is the day on 
1st January of this year. */
#include <stdio.h>
int main()
{
    int year, day;
    printf("Enter the year:");
    scanf("%d", &year);

    day = (year + (year - 1)/4 - (year - 1)/100 + (year - 1)/400) % 7;

    char *days[] = {"Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday", "Sunday"};

    printf("1st January of year %d is %s\n", year, days[day]);
    return 0;
}
