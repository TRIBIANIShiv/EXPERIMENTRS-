/*Q5(1): WAP to read a list of integers and store it in a single dimensional array. Write a C 
program to print the second largest integer in a list of integers. */
#include <stdio.h>

int main() 
{
    int n, i;
    int largest, secondLargest;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter %d integers: ", n);
    for(i = 0; i < n; i++) 
    {
        scanf("%d", &arr[i]);
    }

    largest = secondLargest = arr[0];

    for(i = 1; i < n; i++) 
    {
        if(arr[i] > largest) 
        {
            secondLargest = largest;
            largest = arr[i];
        } 
        else if(arr[i] > secondLargest && arr[i] != largest) 
        {
            secondLargest = arr[i];
        }
    }
    printf("Second largest element = %d\n", secondLargest);
    return 0;
}
