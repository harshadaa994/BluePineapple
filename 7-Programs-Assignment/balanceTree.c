#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node *left, *right;
};
int inorderArray[100];
int count = 0;

struct node *createNode(int data)
{
    struct node *newNode;
    newNode = (struct node *)malloc(sizeof(struct node));
    newNode->data = data;
    newNode->left = NULL;
    newNode->right = NULL;

    return newNode;
}

struct node *insert(struct node *node,int data){
    if(node==NULL){
        return createNode(data);
    }
    if(data<node->data){
        node->left = insert(node->left, data);
    }
    else if(data>node->data){
        node->right = insert(node->right, data);
    }
    return node;
}

void inOrderTraversal(struct node *root){

    if(root!=NULL)
    {
    inOrderTraversal(root->left);
    printf("%d", root->data);
    inorderArray[count++] = root->data;
    inOrderTraversal(root->right);
    }
}

void preOrderTraversal(struct node *root)
{
    if (root != NULL)
    {
        printf("%d ", root->data);
        preOrderTraversal(root->left);
        preOrderTraversal(root->right);

    }
}
struct node *balanceTree(int start,int end){
    int mid;
    if (start > end)
    {
        return NULL;
    }
    mid = (end + start) / 2;
    struct node *newNode = createNode(inorderArray[mid]);
    newNode->left = balanceTree(start, mid - 1);
    newNode->right = balanceTree(mid + 1, end);

    return newNode; 
}

int main()
{
    int choice;
    int data;
    int length = 0;
    struct node *root = 0;
    do
    {
        printf("1-insert node\n2-GetInorder\n3-preorder traversal\n4-exit\n");
        printf("enter your choice: ");
        scanf("%d", &choice);
        switch (choice)
        {
        case 1:
            printf("enter data :");
            scanf("%d", &data);
            root=insert(root,data);
            length++;
            break;
        case 2:
            count = 0;
            printf("Inorder Traversal\n");
            inOrderTraversal(root);
            root = balanceTree(0, (count - 1));
            printf("\nTree has been balanced!\n");
            break;
        case 3:
            printf("pre-order Traverasal: \n");
            preOrderTraversal(root);
            printf("\n");
            break;

        case 4:
            exit(0);
            break;
        default:
            printf("Invalid coice\n");
        }
    } while (choice >= 1 && choice <= 4);

    return 0;
}