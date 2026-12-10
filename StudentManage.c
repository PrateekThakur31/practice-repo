#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Structure for student node
struct Student {
    int id;
    char name[50];
    float marks;
    struct Student *next;
};

struct Student *head = NULL;

// 1. Insert student at specified position
void insertStudent() {
    struct Student *newNode, *temp;
    int pos, i;

    newNode = (struct Student *)malloc(sizeof(struct Student));

    printf("Enter Student ID: ");
    scanf("%d", &newNode->id);

    printf("Enter Student Name: ");
    scanf(" %49[^\n]", newNode->name);

    printf("Enter Marks: ");
    scanf("%f", &newNode->marks);

    printf("Enter Position: ");
    scanf("%d", &pos);

    newNode->next = NULL;

    if (pos == 1) {
        newNode->next = head;
        head = newNode;
    } 
    else {
        temp = head;

        for (i = 1; i < pos - 1 && temp != NULL; i++) {
            temp = temp->next;
        }

        if (temp == NULL) {
            printf("Invalid Position!\n");
            free(newNode);
            return;
        }

        newNode->next = temp->next;
        temp->next = newNode;
    }

    printf("Student inserted successfully!\n");
}

// 2. Delete student using ID
void deleteStudent() {
    struct Student *temp = head, *prev = NULL;
    int id;

    printf("Enter Student ID to delete: ");
    scanf("%d", &id);

    while (temp != NULL && temp->id != id) {
        prev = temp;
        temp = temp->next;
    }

    if (temp == NULL) {
        printf("Student not found!\n");
        return;
    }

    if (prev == NULL) {
        head = temp->next;
    } 
    else {
        prev->next = temp->next;
    }

    free(temp);
    printf("Student deleted successfully!\n");
}

// 3. Search student by name
void searchStudent() {
    struct Student *temp = head;
    char name[50];

    printf("Enter Student Name to search: ");
    scanf(" %49[^\n]", name);

    while (temp != NULL) {
        if (strcmp(temp->name, name) == 0) {
            printf("\nStudent Found!\n");
            printf("ID: %d\n", temp->id);
            printf("Name: %s\n", temp->name);
            printf("Marks: %.2f\n", temp->marks);
            return;
        }

        temp = temp->next;
    }

    printf("Student not found!\n");
}

// 4. Update student marks
void updateMarks() {
    struct Student *temp = head;
    int id;

    printf("Enter Student ID: ");
    scanf("%d", &id);

    while (temp != NULL) {
        if (temp->id == id) {
            printf("Enter New Marks: ");
            scanf("%f", &temp->marks);

            printf("Marks updated successfully!\n");
            return;
        }

        temp = temp->next;
    }

    printf("Student not found!\n");
}

// Display all student records
void displayStudents() {
    struct Student *temp = head;

    if (temp == NULL) {
        printf("No student records available!\n");
        return;
    }

    printf("\n--- Student Records ---\n");

    while (temp != NULL) {
        printf("\nID: %d", temp->id);
        printf("\nName: %s", temp->name);
        printf("\nMarks: %.2f\n", temp->marks);

        temp = temp->next;
    }
}

// Main function
int main() {
    int choice;

    do {
        printf("\n===== STUDENT MANAGEMENT SYSTEM =====\n");
        printf("1. Insert Student\n");
        printf("2. Delete Student\n");
        printf("3. Search Student\n");
        printf("4. Update Marks\n");
        printf("5. Display Students\n");
        printf("6. Exit\n");

        printf("Enter Your Choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                insertStudent();
                break;

            case 2:
                deleteStudent();
                break;

            case 3:
                searchStudent();
                break;

            case 4:
                updateMarks();
                break;

            case 5:
                displayStudents();
                break;

            case 6:
                printf("Exiting Program...\n");
                break;

            default:
                printf("Invalid Choice!\n");
        }

    } while (choice != 6);

    return 0;
}