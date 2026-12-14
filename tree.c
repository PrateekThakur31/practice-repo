
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *left;
    struct node *right;
};

int main()
{
    struct node *root, *n1, *n2;

    root = (struct node*)malloc(sizeof(struct node));
    n1 = (struct node*)malloc(sizeof(struct node));
    n2 = (struct node*)malloc(sizeof(struct node));

    root->data = 10;
    root->left = n1;
    root->right = n2;

    n1->data = 20;
    n1->left = NULL;
    n1->right = NULL;

    n2->data = 30;
    n2->left = NULL;
    n2->right = NULL;

    printf("Root Node: %d\n", root->data);
    printf("Left Child: %d\n", root->left->data);
    printf("Right Child: %d\n", root->right->data);

    return 0;
}
