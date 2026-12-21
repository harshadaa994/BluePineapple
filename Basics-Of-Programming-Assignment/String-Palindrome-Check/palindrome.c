#include<stdio.h>
#include<string.h>

int main(){
    char str[100];
    printf("Enter a string : ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';

    int len = 0;
    for (int i = 0;str[i] != '\0'; i++)
    {
        len++;
    }

   
    char str1[100];
    char temp;
    strcpy(str1, str);


    int i = 0, j = len - 1;
    while(i<=j){
        temp = str[i];
        str[i] = str[j];
        str[j] = temp;
        i++;
        j--;
    }

    printf("original string %s\n", str1);
    printf("the reversed string %s\n", str);
    if (strcmp(str1, str) == 0)
    {
        printf("The given string is a palindrome\n");
    }
    else{
        printf("The given string is not a palindrome\n");
    }

    return 0;
}