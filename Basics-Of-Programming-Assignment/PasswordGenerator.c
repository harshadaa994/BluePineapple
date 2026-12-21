
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

char *generatePassword(int minLength, int maxLength,  int includeLowercase, int includeUppercase, int includeNumbers, int includeSymbols)
{
    const char LowercaseChars[] = "abcdefghijklmnopqrstuvwxyz";
    const char uppercaseChars[] = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
    const char numbers[] = "0123456789";
    const char symbols[] = "`~!@#$%^&*()-_+,.?/";

    char allowedChars[100] = "";
    static char password[101];

    if (minLength <= 0 || maxLength < minLength || maxLength > 100){
        printf("Invalid password length.\n");
        return NULL;
    }

    if (includeLowercase)
        strcat(allowedChars, LowercaseChars);

    if (includeUppercase)
        strcat(allowedChars, uppercaseChars);

    if (includeNumbers)
        strcat(allowedChars, numbers);

    if (includeSymbols)
        strcat(allowedChars, symbols);

    if (strlen(allowedChars) == 0){
        printf("At least one character set must be selected.\n");
        return NULL;
    }

    int length = minLength + rand() % (maxLength - minLength + 1);

    for (int i = 0; i < length; i++)
    {
        int index = rand() % strlen(allowedChars);
        password[i] = allowedChars[index];
    }

    password[length] = '\0';

    return password;
}

int main()
{
    srand(time(NULL));

    char *password = generatePassword(8, 16, 1, 1, 1, 1);

    if (password != NULL)
    {
        printf("GENERATED PASSWORD: %s\n", password);
    }

    return 0;
}
