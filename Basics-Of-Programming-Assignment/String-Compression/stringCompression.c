#include<stdio.h>
#include<string.h>
//handle case sensitivity 
int main(){
    char str[50];
    int length = 0;
    printf("enter a string: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';

    for (int i = 0; str[i] != '\0';i++){
        length++;
    }

    char current = str[0],count=1;
    for (int i = 1; i < length; i++)
    {
        if(current==str[i]){
            count++;
        }
        else{
            printf("%c : %d ", current,count);
            count = 1;
            current = str[i];
        }
    }

    printf("%c : %d ", current, count);
    
    return 0;
}