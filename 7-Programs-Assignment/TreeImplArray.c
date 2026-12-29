#include<stdio.h>
#include<stdlib.h>
const int maxSize = 100;
int tree[100];

void initializeTree(){
    for (int i = 0; i < maxSize;i++){
        tree[i] = -1;
    }
}

void insertInTree(int data){
    int index = 0;
    while(index<maxSize){
        //inserting the root node
        if(tree[index]==-1){
            tree[index] = data;
            return;
        }
        //finding a left idex to enter left child 
        else if(data<tree[index]){
            index = 2 * index + 1;
        }
        //finding the right index to enter the right child
        else if(data>tree[index]){
            index = 2 * index + 2;
        }

        else{
            printf("duplicates not allowed\n");
            return;
        }
        }
    printf("Tree is full ! cannot insert %d\n", data);
}

void inorderTraversal(int index){
    if (index >= maxSize || tree[index] == -1 )
    {
        return;
    }
    inorderTraversal(2 * index + 1);
    printf("%d ", tree[index]);
    inorderTraversal(2 * index + 2);
}
int main()
{
    int choice,data;
    initializeTree();
    do
    {
        printf("1-insert element\n2-inorder Traversal\n3-exit\n");
        printf("enter your choice: ");
        scanf("%d", &choice);
      
        switch (choice)
        {
        case 1:
            printf("enter data : ");
            scanf("%d", &data);
            insertInTree(data);
            break;
        case 2:
            inorderTraversal(0);
            printf("\n");
            break;
        case 3:
            exit(0);
            break;
        }
    } while (choice >= 1 && choice <= 3);
    return 0;
}