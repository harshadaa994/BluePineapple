#include <stdio.h>
#include <stdlib.h>
#include <termios.h>
#include <unistd.h>


char options[5][30] = {
    "List Files",
    "List Hidden Files",
    "Long Listing",
    "Show Directories Only",
    "Exit"};

// Enable keyboard navigation
void enableKeyboard(struct termios *original)
{
    struct termios raw;

    tcgetattr(STDIN_FILENO, original);
    raw = *original;
    raw.c_lflag &= ~(ICANON | ECHO);
    raw.c_cc[VMIN] = 1;
    raw.c_cc[VTIME] = 0;
    tcsetattr(STDIN_FILENO, TCSANOW, &raw);
}

// Restore terminal settings
void restoreKeyboard(struct termios *original)
{
    tcsetattr(STDIN_FILENO, TCSANOW, original);
}

// Display menu
void displayMenu(int selectedOptionIndex)
{
    printf("\033[H\033[J");

    printf("MENU:\n\n");

    for (int i = 0; i < 5; i++)
    {
        if (i == selectedOptionIndex)
        {
            printf("  > %s\n", options[i]);
        }
        else
        {
            printf("    %s\n", options[i]);
        }
    }

    printf("\nUse UP/DOWN arrows to navigate and ENTER to select.\n");

    fflush(stdout);
}

// Read arrow keys
int getSelectedOption(int selectedOptionIndex)
{
    int ch2 = getchar();
    int ch3 = getchar();

    if (ch2 == 91)
    {
        if (ch3 == 65 && selectedOptionIndex > 0)
        {
            selectedOptionIndex--;
        }
        else if (ch3 == 66 && selectedOptionIndex < 5 - 1)
        {
            selectedOptionIndex++;
        }
    }

    return selectedOptionIndex;
}

// Execute command and display output
void run_command(const char *cmd)
{
    char output[512];

    FILE *p = popen(cmd, "r");

    if (p == NULL)
    {
        printf("Failed to execute command.\n");
        return;
    }

    while (fgets(output, sizeof(output), p) != NULL)
    {
        printf("%s", output);
    }

    pclose(p);
}

// Execute selected option
void executeOption(int selectedOptionIndex)
{
    switch (selectedOptionIndex)
    {
    case 0:
        run_command("ls");
        break;

    case 1:
        run_command("ls -a");
        break;

    case 2:
        run_command("ls -l");
        break;

    case 3:
        run_command("ls -d */");
        break;
    }
}

int main()
{
    int selectedOptionIndex = 0;
    int ch;

    struct termios original;

    enableKeyboard(&original);

    while (1)
    {
        displayMenu(selectedOptionIndex);

        ch = getchar();

        if (ch == '\n' || ch == '\r')
        {
            if (selectedOptionIndex == 4)
            {
                break;
            }

            // Temporarily restore normal terminal input
            restoreKeyboard(&original);

            printf("\033[H\033[J");
            executeOption(selectedOptionIndex);

            printf("\nPress Enter to return to menu...");
            getchar();

            // Enable keyboard navigation again
            enableKeyboard(&original);
        }

        else if (ch == 27)
        {
            selectedOptionIndex = getSelectedOption(selectedOptionIndex);
        }
    }

    restoreKeyboard(&original);

    printf("\033[H\033[J");
    printf("Exiting...\n");

    return 0;
}
