#include<stdio.h>
#include<string.h>

int main(){
    char code[10000]="";
    char line[1000];
    char stack[1000];
    int top = -1;


    printf("enter your C code , pls enter END to indicate that the code ends to start checking : \n");
    // taking the input line by line and storing it in the code string
    while(fgets(line,sizeof(line),stdin)!=NULL && strcmp(line,"END\n")){
        strcat(code, line);
    }

    int currentLine = 0;
    for (int i = 0; code[i] != '\0'; i++)
    {

        if(code[i]=='(' || code[i]=='{'||code[i]=='['){
            stack[++top] = code[i];
        }
  
        else if(code[i]==')'||code[i]=='}'||code[i]==']'){
            if(top==-1){
                printf("Syntax Error!!\n");
                return -1;
            }

            // if the opening bracket does not match with the encountered closing bracket 
            if (stack[top] == '(' && code[i] == ')' || stack[top] == '{' && code[i] == '}' || stack[top] == '[' && code[i] == ']'){
                top--;
            }

            else{
                printf("Syntax Error\n");
                return -1;
            }
        }
    }

    // when opening bracket is never closed
    if (top == -1)
    {
        printf("Valid Syntax\n");
    }
    else
    {
        printf("Syntax Error\n");
    }

        return 0;
}