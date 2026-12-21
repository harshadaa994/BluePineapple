#include<stdio.h>
int main(){
    int n1, n2 , GCD=0;
    printf("enter n1: ");
    scanf("%d", &n1);

    printf("enter n2: ");
    scanf("%d", &n2);

    int min_val = n1 > n2 ? n2 : n1;
    for (int i = 1; i <= min_val; i++)
    {
        if(n1%i==0 && n2%i==0){
            GCD = i;
        }
    }
    printf("The GCD : %d ", GCD);

    return 0;
}