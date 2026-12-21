#include<stdio.h>
//square matrices only 
int main(){
    int arr[50][50];
    int r, c;
    printf("enter the number of rows : ");
    scanf("%d", &r);

    printf("enter the number of cols: ");
    scanf("%d", &c);

    for (int i = 0; i < r;i++){
        for (int j = 0; j < c;j++){
            printf("enter element for row=%d and col=%d : ", i, j);
            scanf("%d", &arr[i][j]);
        }
    }
    printf("printing the matrix b4 transpose :\n");
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }
    int temp;
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c;j++){
            if(i!=j && i<j){
                temp = arr[i][j];
                arr[i][j] = arr[j][i];
                arr[j][i] = temp;
            }
        }
    }

    printf("printing the matrix after transpose:\n");
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }

    return 0;
}
