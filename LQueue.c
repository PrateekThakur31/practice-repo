#include <stdio.h>
#define MAX 5

int queue[MAX];
int front = -1;
int rear = -1;

void enqueue() {
    int x;

    if (rear == MAX - 1) {
        printf("Queue Overflow\n");
    }
    else {
        printf("Enter Value: ");
        scanf("%d", &x);

        if (front == -1 && rear == -1) {
            front = rear = 0;
        }
        else {
            rear++;
        }

        queue[rear] = x;
        printf("Inserted: %d\n", x);
    }
}

void dequeue() {
    if (front == -1 && rear == -1) {
        printf("Queue Underflow\n");
    }
    else if (front == rear) {
        printf("Deleted: %d\n", queue[front]);
        front = rear = -1;
    }
    else {
        printf("Deleted: %d\n", queue[front]);
        front++;
    }
}

void display() {
    int i;

    if (front == -1 && rear == -1) {
        printf("Queue Empty\n");
    }
    else {
        printf("Queue Elements: ");
        for (i = front; i <= rear; i++) {
            printf("%d ", queue[i]);
        }
        printf("\n");
    }
}

int main() {
    int choice;

    do {
        printf("\n1. Enqueue");
        printf("\n2. Dequeue");
        printf("\n3. Display");
        printf("\n4. Exit");
        printf("\nEnter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                enqueue();
                break;

            case 2:
                dequeue();
                break;

            case 3:
                display();
                break;

            case 4:
                printf("Exiting...\n");
                break;

            default:
                printf("Invalid choice\n");
        }

    } while (choice != 4);

    return 0;
}
