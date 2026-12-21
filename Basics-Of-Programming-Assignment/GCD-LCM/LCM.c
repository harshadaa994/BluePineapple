#include<stdio.h>
int calc_GCD(int n1,int n2){
    int GCD = 0;
    int min_value = n1 > n2 ? n2 : n1;
    for (int i = 1; i <= min_value;i++){
         if(n1%i==0&&n2%i==0){
             GCD = i;
         }  
    }
  
    return GCD;
}
int main(){
    int n1, n2,GCD,LCM=0;
    printf("enter n1: ");
    scanf("%d", &n1);
    printf("enter n2: ");
    scanf("%d", &n2);

    GCD = calc_GCD(n1, n2); 
    LCM = (n1 * n2) / GCD;
    printf("LCM of %d & %d : %d\n", n1, n2, LCM);
    return 0;
}