#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node *left, *right;
};

struct node *root=NULL;
struct node *createNode(int data)
{
    struct node *newNode = (struct node *)malloc(sizeof(struct node));
    newNode->data = data;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}

struct node *insertNode(struct node *root,int data){
      if(root==NULL){
          return createNode(data);
      }

      if(data<=root->data){
          root->left = insertNode(root->left, data);
      }

      else{
          root->right = insertNode(root->right, data);
      }
      return root;
}

struct node * findMinNode(struct node *node){
    while(node && node->left!=NULL){
        node = node->left;
    }
    return node;
}

struct node *deleteNode(struct node *root,int valueToDel){
    if(root==NULL){
        return NULL;
    }
    if(valueToDel<root->data){
        root->left = deleteNode(root->left, valueToDel);
    }else if(valueToDel>root->data){
        root->right = deleteNode(root->right, valueToDel);
    }else{
        //case 1 & case 2 : Node with 0 or 1 child 
        if(root->left==NULL){
            struct node *temp = root->right;
            free(root);
            return temp;
        }
        else if(root->right==NULL){
            struct node *temp = root->left;
            free(root);
            return temp;
        }

        //Node have 2 children
        struct node *temp = findMinNode(root->right);
        root->data = temp->data;
        root->right = deleteNode(root->right, temp->data);
    }
    return root;
}


struct node * removeDuplicates(struct node *root){
    if(root==NULL)
        return NULL;
    root->left = removeDuplicates(root->left);
    root->right = removeDuplicates(root->right);

    root->left = deleteNode(root->left, root->data);
    root->right = deleteNode(root->right, root->data);
    return root;
}


void inOrderTraversal(struct node *root){
    if(root!=NULL){
        inOrderTraversal(root->left);
        printf("%d ", root->data);
        inOrderTraversal(root->right);
    }
}

int main(){
    root=insertNode(root, 10);
    root = insertNode(root, 5);
    root = insertNode(root, 10);
    root = insertNode(root, 10);
    root = insertNode(root, 15);
    printf("TREE TRAVERSAL BEFORE DEDUPLICATION\n");
    inOrderTraversal(root);
    printf("\n");
    removeDuplicates(root);
    printf("TREE TRAVERSAL AFTER DEDUPLICATION\n");
    inOrderTraversal(root);
}
