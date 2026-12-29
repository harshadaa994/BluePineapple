#include<stdio.h>
//Find the application of pascals triangle 
int main(){
    int n;
    printf("enter the number of terms: ");
    scanf("%d", &n);

   
    for (int i = 1; i <= n;i++){
        // spaces
        for (int sp = 1; sp <= (n - i); sp++)
        {
            printf("  ");
        }

        int ans = 1;
        for (int j = 1; j <= i;j++){
            printf("%d   ", ans);
            ans = (ans * (i-j) / j);
        }
        printf("\n");
    } 

        return 0;
}