#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node *left;
    struct node *right;
};

struct node *root=NULL;
struct node * createNode(){
    struct node *newNode;
    newNode=(struct node *)malloc(sizeof(struct node));
    if(newNode==NULL){
        printf("error creating the node\n");
    }
    printf("enter data : ");
    scanf("%d",&newNode->data);
    newNode->left=NULL;
    newNode->right=NULL;
    return newNode;
}

void insert(){
   struct node *newNode=createNode();
   struct node *current;
   struct node *parent;
   if(root==NULL){
      root=newNode;
  }
  else{
     current=root;
     parent=NULL;
     while(1){
        parent=current;
        if(newNode->data<current->data){
            current=current->left;
            if(current==NULL){
                parent->left=newNode;
                return;
            }
            
        }
        else
        {
            current = current->right;
            if (current == NULL)
            {
                parent->right = newNode;
                return;
            }
        }
     }
  }
  
}

void preOrderTraversal(struct node *root){
    if(root!=NULL){
        printf("%d ",root->data);
        preOrderTraversal(root->left);
        preOrderTraversal(root->right);
    }
}

void postOrdertraversal(struct node *root){
    if(root!=NULL){
        postOrdertraversal(root->left);
        postOrdertraversal(root->right);
        printf("%d ",root->data);
    }
}

void inOrderTraversal(struct node *root){
    if(root!=NULL){
        inOrderTraversal(root->left);
        printf("%d ",root->data);
        inOrderTraversal(root->right);
    }
}


int main(){
   int choice;
   do{
       printf("1-insert node\n2-inorder traversal\n3-preorder traversal\n4-postorder traversal\n5-exit\n");
       printf("enter your choice: ");
       scanf("%d", &choice);
       switch (choice)
       {
       case 1:
           insert();
           break;
       case 2:
           printf("Inorder Traversal\n");
           inOrderTraversal(root);
           break;
       case 3:
           printf("Preorder Traversal\n");
           preOrderTraversal(root);
           break;
       case 4:
           printf("Postorder Traversal\n");
           postOrdertraversal(root);
           break;
       case 5:
           exit(0);
           break;
       default:
           printf("Invalid coice\n");
       }
   }while(choice>=1&&choice<=5);
   
   return 0;
}