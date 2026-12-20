#include<stdio.h>
#include<stdlib.h>

struct node {
    int data;
    struct node *left, *right;
};

int main(){
  struct node  *root, *n1 ,*n2 ,*n3,*n4 , *n5 , *n6;

  root=(struct node*)malloc(sizeof(struct node));
  n1= (struct node*)malloc(sizeof(struct node));
  n2=(struct node*)malloc(sizeof(struct node));
  n3=(struct node*)malloc(sizeof(struct node));
  n4=(struct node*)malloc(sizeof(struct node));
  n5=(struct node*)malloc(sizeof(struct node));
  n6=(struct node*)malloc(sizeof(struct node));

  root->data=10;
  root->left=n1;
  root->right=n2;

  n1->data=20;
  n1->left=n3;
  n1->right=n4;

  n2->data=30;
  n2->left=n5;
  n2->right=n6;

  n3->data=40;
  n3->left=NULL;
  n3->right=NULL;

  n4->data=50;
  n4->left=NULL;
  n4->right=NULL;

  n5->data=60;
  n5->left=NULL;
  n5->right=NULL;

  n6->data=70;
  n6->left=NULL;
  n6->right=NULL;

  printf("Root Node: %d\n",root->data);
  printf("Left Node: %d\n",root->left->data);
  printf("Right Node:  %d\n",n2->data);
  printf("Sibling Node:  %d %d\n",n1->data,n2->data);
  printf("Leaf Node:  %d %d %d %d\n",n3->data ,n4->data,n5->data,n6->data);


  return 0;
}