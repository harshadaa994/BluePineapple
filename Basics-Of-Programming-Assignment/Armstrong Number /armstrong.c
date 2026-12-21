#include<stdio.h>
#include<math.h>

int main(){
    int n,count=0,temp,sum=0;
    printf("enter a number: ");
    scanf("%d", &n);

    temp = n;
    // counting the digits
    while(temp!=0){
        count++;
        temp = temp / 10;
    }
    //printf("count : %d\n", count);
    temp = n;
    while (temp != 0)
    {
        sum += pow(temp % 10, count);
        temp = temp / 10;
    }

    if(sum==n){
        printf("%d is an Armstrong",n);
    }
    else{
        printf("%d is not an Armstrong",n);
    }

    return 0;
}