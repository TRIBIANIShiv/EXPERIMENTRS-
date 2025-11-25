/*Q10(1): Write a program to create a simple linked list in C using pointer and structure. */
#include <stdio.h>
#include <stdlib.h>

struct Node 
{
    int data;
    struct Node *next;
};

int main() 
{
    struct Node *head = NULL, *temp = NULL, *newNode = NULL;
    int n, value;

    printf("How many nodes you want to create? ");
    scanf("%d", &n);

    for(int i = 0; i < n; i++) 
    {
        newNode = (struct Node*)malloc(sizeof(struct Node));

        printf("Enter value for node %d: ", i+1);
        scanf("%d", &value);

        newNode->data = value;
        newNode->next = NULL;

        if(head == NULL) 
        {
            head = newNode;
            temp = head;
        } 
        else {
            temp->next = newNode;
            temp = newNode;
        }
    }

    printf("\nLinked List: ");
    temp = head;
    while(temp != NULL) 
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");

    return 0;
}
