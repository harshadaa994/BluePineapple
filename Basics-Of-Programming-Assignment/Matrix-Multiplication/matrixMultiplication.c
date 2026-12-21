#include<stdio.h>

int main(){
    int r1,r2,c1,c2,total=0;
    int m1[50][50];
    int m2[50][50];

    printf("enter the number of rows of 1st matrix :  ");
    scanf("%d", &r1);

    printf("enter the number of cols of 1st matrix : ");
    scanf("%d", &c1);

    printf("enter the number of rows of 2nd matrix :  ");
    scanf("%d", &r2);

    printf("enter the number of cols of 2nd matrix : ");
    scanf("%d", &c2);


    if(c1!=r2){
        printf("matrix cannot be multiplied ");
    }

    else{
        int m3[r1][c2];
        printf("matrix 1 :\n");
        for (int i = 0; i < r1;i++){
            for (int j = 0; j < c1;j++){
                printf("enter element for row=%d and col=%d : ", i, j);
                scanf("%d", &m1[i][j]);
            }
        }

        printf("matrix 2 :\n");
        for (int i = 0; i < r2; i++)
        {
            for (int j = 0; j < c2; j++)
            {
                printf("enter element for row=%d and col=%d : ", i, j);
                scanf("%d", &m2[i][j]);
            }
        }

        printf("printing matrix 1 : \n");
        for (int i = 0; i < r1; i++)
        {
            for (int j = 0; j < c1; j++)
            {
                printf("%d  ", m1[i][j]);
            }
        }
        printf("\n");

        printf("printing matrix 2 : \n");
        for (int i = 0; i < r2; i++)
        {
            for (int j = 0; j < c2; j++)
            {
                printf("%d  ", m2[i][j]);
            }
        }
        printf("\n");

        // multiplying the matrix
        printf("resultant matrix : \n");
        for (int i = 0; i < r1;i++){
            for (int j = 0; j < c2;j++){
                total = 0;
                for (int k = 0; k < c1; k++)
                {
                   total+= m1[i][k] * m2[k][j];
                }
                printf("%d  ", total);
            }
            printf("\n");
        }

       
        
    }

    return 0;
}