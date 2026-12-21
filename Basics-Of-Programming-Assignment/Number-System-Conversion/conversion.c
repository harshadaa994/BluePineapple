#include<stdio.h>

int main(){
    int n, temp, unit, binary_num = 0, octal_num = 0;
    char hex_num[100];
    printf("enter a decimal number : ");
    scanf("%d", &n);

    //BINARY CONVERSION 
    temp = n;
    unit = 1;
    while (temp != 0)
    {
        binary_num = (temp % 2) * unit + binary_num;
        unit *= 10;
        temp = temp / 2;
    }

    printf("The binary number is : %d\n", binary_num);

    //OCTAL CONVERSION
    temp = n;
    unit = 1;
    
    while(temp!=0){
        octal_num = (temp % 8) * unit + octal_num;
        unit *= 10;
        temp = temp / 8;
    }
    printf("The octal number is : %d\n", octal_num);


    //HEXADECIMAL CONVERSION
    printf("The hex number is : \n");
    temp = n;
    int rem,i=0;
    while (temp != 0)
    {  
        rem = temp % 16;
        printf("i: %d rem: %d\n", i,rem);
        if (rem >= 10)
        {
            hex_num[i++] = (rem - 10) + 'A';
        }
        else{
            hex_num[i++] = rem + '0';
        }
        temp = temp / 16;
    }
    for (int h = i-1; h >= 0;h--){
        printf("%c\n", hex_num[h]);
    }
    
        return 0;
}