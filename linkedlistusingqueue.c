#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};

struct Node *front = NULL;
struct Node *rear = NULL;

void enqueue()
{
    struct Node *newnode;

    newnode = (struct Node*)malloc(sizeof(struct Node));

    if(newnode == NULL)
    {
        printf("Memory not available");
        return;
    }

    printf("Enter element: ");
    scanf("%d", &newnode->data);

    newnode->next = NULL;

    if(front == NULL)
        front = rear = newnode;
    else
    {
        rear->next = newnode;
        rear = newnode;
    }
}

void dequeue()
{
    struct Node *temp;

    if(front == NULL)
        printf("Queue Underflow");
    else
    {
        temp = front;

        printf("Deleted = %d", temp->data);

        front = front->next;

        if(front == NULL)
            rear = NULL;

        free(temp);
    }
}

void display()
{
    struct Node *temp = front;

    if(front == NULL)
        printf("Queue is empty");

    while(temp != NULL)
    {
        printf("%d ", temp->data);
        temp = temp->next;
    }
}

int main()
{
    int ch;

    do
    {
        printf("\n1.Enqueue 2.Dequeue 3.Display 4.Exit\n");
        scanf("%d", &ch);

        switch(ch)
        {
            case 1: enqueue(); break;
            case 2: dequeue(); break;
            case 3: display(); break;
        }

    } while(ch != 4);

    return 0;
}