#include <stdio.h>
#include <conio.h>
#include <stdlib.h>

#define STACKSIZE 100

struct stack {
    int top;
    int items[STACKSIZE];
};

struct stack s;

void push();
void pop();
void display();

void main()
{
    int ch;
    s.top = -1;
    //clrscr();
    do
    {
        clrscr();
        printf("\n\n\t******STACK OPERATIONS*****\n\n");
        printf("Stack Contains:\t");
        display();
        printf("\n\n1.Insert Element\n2.Delete Element\n3.Exit\n");
        printf("\nEnter the choice:\t");
        scanf("%d", &ch);
        switch (ch)
        {
            case 1: push();
                    break;
            case 2: pop();
                    break;
            case 3: exit(0);
            default: printf("\nInvalid choice");
                     getch();
        }
    } while (ch != 3);
    getch();
}

void push()
{
    int item;
    if (s.top == STACKSIZE - 1)
    {
        printf("\nStack overflow");
        getch();
    }
    else
    {
        printf("\nEnter the item to be inserted:\t");
        scanf("%d", &item);
        s.top++;
        s.items[s.top] = item;
    }
}

void pop()
{
    int a;
    if (s.top == -1)
    {
        printf("\nStack underflow");
        getch();
    }
    else
    {
        a = s.items[s.top];
        s.top--;
        printf("\nItem to be deleted:\t%d", a);
        getch();
    }
}

void display()
{
    int i;
    if (s.top == -1)
        printf("Stack empty");
    else
        for (i = 0; i <= s.top; i++)
            printf("%d(%d)\t", s.items[i], i);
}