#include<stdio.h>

int main(){
    int n = 0;
    printf("enter the end range: ");
    scanf("%d", &n);

    int flag = 0;
    for (int i = 2; i <= n; i++)
    {
        flag = 0;
        for (int j = 2; j <= i / 2; j++)
        {
            if(i%j==0){
                flag = 1;
            }
        }

        if(flag==0){
            printf("%d\n", i);
        }
    }
        return 0;
}