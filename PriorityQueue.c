#include <stdio.h>
#define MAX 5

struct Item {
    int data;
    int priority;
};

struct Item queue[MAX];
int count = 0;

void enqueue() {
    int value, priority;

    if (count == MAX) {
        printf("Priority Queue Overflow\n");
        return;
    }

    printf("Enter value: ");
    scanf("%d", &value);

    printf("Enter priority (smaller number = higher priority): ");
    scanf("%d", &priority);

    queue[count].data = value;
    queue[count].priority = priority;
    count++;

    printf("Element inserted\n");
}

void dequeue() {
    int i, pos = 0;

    if (count == 0) {
        printf("Priority Queue Underflow\n");
        return;
    }

    for (i = 1; i < count; i++) {
        if (queue[i].priority < queue[pos].priority) {
            pos = i;
        }
    }

    printf("Deleted element: %d\n", queue[pos].data);

    for (i = pos; i < count - 1; i++) {
        queue[i] = queue[i + 1];
    }

    count--;
}

void display() {
    int i;

    if (count == 0) {
        printf("Priority Queue is empty\n");
        return;
    }

    printf("\nValue\tPriority\n");

    for (i = 0; i < count; i++) {
        printf("%d\t%d\n", queue[i].data,
               queue[i].priority);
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
            case 1: enqueue(); break;
            case 2: dequeue(); break;
            case 3: display(); break;
            case 4: printf("Exiting...\n"); break;
            default: printf("Invalid choice\n");
        }

    } while (choice != 4);

    return 0;
}
