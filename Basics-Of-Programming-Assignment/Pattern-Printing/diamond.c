#include<stdio.h>

int main(){
    int n;
    printf("enter n: ");
    scanf("%d", &n);

    int n1 = n / 2;
    int n2 = n - n1;

    // printf("n1:%d\n", n1);

    for (int i = 1; i <= n1;i++){
        //spaces
        for (int sp = 1; sp <= (n1 - i+1);sp++){
            printf("  ");
        }
        //stars
        for (int j = 1; j <= (2 * i - 1); j++)
        {
            printf("* ");
        }
        printf("\n");
    }

   
    for (int i = 1; i <= n2;i++){
        //spaces
        for (int sp = 1; sp <=(i-1);sp++){
            printf("  ");
        }

        //stars
        for (int j = 1; j <=2*(n2-i)+1;j++){
            printf("* ");
        }
        printf("\n");
    }

        return 0;
}