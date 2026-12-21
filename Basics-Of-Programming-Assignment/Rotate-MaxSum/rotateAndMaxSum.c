#include<stdio.h>
int main(){
    int arr[50],newArr[50],n,k,newIndex,i=0;
    printf("enter the number of elements : ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++)
    {
        printf("enter element for index %d : ", i);
        scanf("%d", &arr[i]);
    }

    printf("enter the value of k (the times you wanna rotate the array): ");
    scanf("%d", &k);
    k = k % n;
    while(i<n){
        newIndex = i - k;
        if(newIndex>=0){
            newArr[newIndex] = arr[i];
        }
        else{
            newArr[newIndex + n] = arr[i];
        }
        i++;
    }

    printf("rotated array : \n");
    for (int i = 0; i < n; i++)
    { 
        printf("%d  ", newArr[i]);
    }
    printf("\n");

    //max sum
    int currentSum=newArr[0],maxSum=newArr[0],option1=0,option2=0;
    for (int i = 1; i < n; i++)
    {
        option1 = newArr[0];
        option2 = currentSum + newArr[i];
        currentSum = option1 > option2 ? option1 : option2;
        if(currentSum>maxSum){
            maxSum = currentSum;
        }
    }

    printf("The max sum of the rotated array : %d", maxSum);

    return 0;
}