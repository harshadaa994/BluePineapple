#include<stdio.h>
//TimeComplexity
int printHello(){
    int operationsCount = 0;
    printf("Hello World\n");
    operationsCount++;
    return operationsCount;
}

int printNNums(int n){
    int operationsCount = 0;
    for (int i = 1; i <= n;i++){
        printf("%d ", i);
        operationsCount++;
    }
    printf("\n");
    return operationsCount;
}

int printMulTables(int n){
    int operationsCount = 0;
    for (int i = 1; i <= 10;i++){
        for (int j = 1; j <= n;j++){
            printf("%d * %d = %d\t", j, i, i * j);
            operationsCount++;
        }
        printf("\n");
    }
    printf("\n");
    return operationsCount;
}


int main(){
    int n,range,ch,operationsCount=0;
 
    do{
        printf("1-print hello world\n2-print n numbers\n3-print multiplication table\n4-exit\n");
        printf("enter choice : ");
        scanf("%d", &ch);
        switch (ch)
        {
        case 1:
           
            printf("printing hello world...\n");
            operationsCount=printHello();
            break;
        case 2:
            printf("enter range : ");
            scanf("%d", &n);
            printf("printing n numbers\n");
            operationsCount=printNNums(n);
            break;
        case 3:
            printf("enter range : ");
            scanf("%d", &n);
            printf("printing multiplication tables\n");
            operationsCount=printMulTables(n);
            break;
        case 4:

            printf("exit\n");
        default:
            break;
        }

        if(operationsCount==1){
            printf("The TIME COMPLEXITY of the given function is constant O(%d)\n",operationsCount);
        }
        else if(operationsCount==n){
            printf("The TIME COMPLEXITY is O(N)\n");
        }
        else if(operationsCount==10*n){
            printf("The TIME COMPLEXITY is O(N^2)\n");
        }
       

    } while (ch >= 1 && ch <= 4);

    return 0;
}