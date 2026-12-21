#include<stdio.h>
//make sure you use stack more instead of heap as heap is limited 
void towerOfHanoi(int src,int dest,int aux,int n){
    if(n==1){
        printf("Move 1 disk from %c to %c\n", src, dest);
        return;
    }
    towerOfHanoi(src, aux, dest,n-1);
    printf("Move disk %d from %c to %c\n", n, src, dest);
    towerOfHanoi(aux, dest, src, n - 1);
    return;
}

int main(){
    int n;
    printf("enter the number of disks : ");
    scanf("%d", &n);
    towerOfHanoi('A', 'B', 'C', n);
    return 0;
}