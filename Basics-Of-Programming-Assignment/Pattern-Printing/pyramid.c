#include<stdio.h>

int main(){
    int n;
    printf("enter n: ");
    scanf("%d", &n);

    for (int i = 1; i <= n;i++){
        //spaces
        for(int sp = 1; sp <= (n - i);sp++){
            printf("  ");
        }

        //stars
        for (int j = 1; j <= (2 * i - 1);j++){
            printf("* ");
        }

        printf("\n");
    }

        return 0;
}