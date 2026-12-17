//Insertion of BST

#include<stdio.h>
#include<string.h>
#include<stdlib.h>

struct node{
    int key;
    struct node *left,*right;
};

struct node* insert(struct node *root,int x){
    if(root==NULL){
        root=(struct node*)malloc(sizeof(struct node));
        root->key=x;
        root->left=root->right=NULL;
    }
    else if(x<root->key){
        root->left=insert(root->left,x);
    }
    else if(x>root->key){
        root->right=insert(root->right,x);
    }
    return root;
}

void display(struct node *root){
    if(root!=NULL){
        display(root->left);
        printf("%d ",root->key);
        display(root->right);
    }
}

void search(struct node *root,int x){
    if(root==NULL){
        printf("Key not found!\n");
    }
    else if(x==root->key){
        printf("Key found: %d\n",root->key);
    }
    else if(x<root->key){
        search(root->left,x);
    }
    else{
        search(root->right,x);
    }
}

int main (){
    struct node *root = NULL;
    int ch,x;
    while(1){
        printf("\n1.Insert  2.Display  3.Search  4.Exit");
        printf("\nEnter choice: ");
        scanf("%d",&ch);

        switch(ch){
            case 1:
              printf("Enter key: ");
              scanf("%d",&x);
              root = insert(root, x);
              break;

            case 2:
              printf("BST elements");
              display(root);
              printf("\n");
              break;

            case 3:
              printf("Enter key to search: ");
              scanf("%d",&x);
              search(root,x);
              break;

            case 4:  
              exit(0);
              
            default: 
              printf("Invalid choice!\n");
        }
    }
}