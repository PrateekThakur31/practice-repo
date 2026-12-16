#include <stdio.h>
#include <string.h>

#define SIZE 5


enum type {
    INT, FLOAT, STRING
};


struct element {
    enum type etype;

    union {
        int ival;
        float fval;
        char sval[50];
    } data;
};

struct element stack[SIZE];
int top = -1;

void push()
{
    int choice;

    if (top == SIZE - 1) {
        printf("Stack Overflow\n");
        return;
    }

    printf("\n1. Integer\n2. Float\n3. String");
    printf("\nEnter type: ");
    scanf("%d", &choice);

    top++;

    if (choice == 1) {
        stack[top].etype = INT;
        printf("Enter integer: ");
        scanf("%d", &stack[top].data.ival);
    }
    else if (choice == 2) {
        stack[top].etype = FLOAT;
        printf("Enter float: ");
        scanf("%f", &stack[top].data.fval);
    }
    else if (choice == 3) {
        stack[top].etype = STRING;
        printf("Enter string: ");
        scanf(" %49[^\n]", stack[top].data.sval);
    }
    else {
        top--;
        printf("Invalid type\n");
        return;
    }

    printf("Element pushed successfully\n");
}

void pop()
{
    if (top == -1) {
        printf("Stack Underflow\n");
        return;
    }

    printf("Deleted element: ");

    if (stack[top].etype == INT)
        printf("%d\n", stack[top].data.ival);

    else if (stack[top].etype == FLOAT)
        printf("%.2f\n", stack[top].data.fval);

    else if (stack[top].etype == STRING)
        printf("%s\n", stack[top].data.sval);

    top--;
}

void display()
{
    int i;

    if (top == -1) {
        printf("Stack is Empty\n");
        return;
    }

    printf("\nStack elements:\n");

    for (i = top; i >= 0; i--) {

        if (stack[i].etype == INT)
            printf("%d (Integer)\n", stack[i].data.ival);

        else if (stack[i].etype == FLOAT)
            printf("%.2f (Float)\n", stack[i].data.fval);

        else if (stack[i].etype == STRING)
            printf("%s (String)\n", stack[i].data.sval);
    }
}


int main()
{
    int choice;

    while (1) {
        printf("\n1. Push");
        printf("\n2. Pop");
        printf("\n3. Display");
        printf("\n4. Exit");

        printf("\nEnter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: push();
                    break;

            case 2: pop();
                    break;

            case 3: display();
                    break;

            case 4: return 0;

            default: printf("Invalid choice\n");
        }
    }
}
