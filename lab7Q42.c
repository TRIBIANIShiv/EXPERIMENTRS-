/*Q10(2): Write a program to insert item in middle of the linked list. */
#include <stdio.h>
#include <stdlib.h>

struct Node 
{
    int data;
    struct Node *next;
};

int main() 
{
    struct Node *head=NULL, *temp, *newNode;
    int n, i, x, after;

    printf("How many nodes? ");
    scanf("%d", &n);

    for(i=0; i<n; i++) 
    {
        newNode = malloc(sizeof(struct Node));
        scanf("%d", &newNode->data);
        newNode->next = NULL;

        if(head == NULL)
            head = newNode;
        else
            temp->next = newNode;

        temp = newNode;
    }

    printf("Insert new value: ");
    scanf("%d", &x);
    printf("Insert after which value: ");
    scanf("%d", &after);

    temp = head;
    while(temp != NULL && temp->data != after)
        temp = temp->next;

    if(temp == NULL)
        printf("Value not found.\n");
    else 
    {
        newNode = malloc(sizeof(struct Node));
        newNode->data = x;
        newNode->next = temp->next;
        temp->next = newNode;
    }

    temp = head;
    while(temp != NULL) 
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL");
}
