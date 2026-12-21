#include<stdio.h>
#include<string.h>
//what if the paragraph is given , and if no delimiter is given. 
int main(){
    char str[50],ch;
    char result[20][50];
    printf("enter a string : ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';
    int length = strlen(str);

    printf("enter a delimiter to split the string : ");
    scanf("%c", &ch);

    int row = 0 , col=0;
    for (int i = 0; i < length; i++)
    {
        if (str[i] != ch)
        {
            result[row][col] = str[i];
            col++;
        }
        else{
            result[row][col]='\0';
            row++;
            col = 0;

        }
    }

    result[row][col] = '\0';
    printf("printing the resultant string :\n");
    for (int i = 0; i <= row;i++){
        printf("%s", result[i]);
    }

        return 0;
}