#include <stdio.h>
#include <unistd.h>

void printArray(int arr[], int length, int key, int indexKeyIsComparedWith, int sortEnd)
{
   
    printf("\033[H\033[J");
    printf("INSERTION SORT VISUALISATION : \n");
    for (int i = 0; i < length; i++)
    {
        printf("%d  ", arr[i]);
        if (i == sortEnd)
        {
            printf("|  ");
        }
    }
    printf("\n");

 
    for (int i = 0; i < length; i++)
    {
        if (i == key || i == indexKeyIsComparedWith)
        {
            if (arr[i] >= 10)
            {
                printf("^   ");
            }
            else
            {
                printf("^  ");
            }
        }
        else
        {
            if (arr[i] >= 10)
            {
                printf("    ");
            }
            else
            {
                printf("   ");
            }
        }

        if (i == sortEnd)
        {
            printf("   ");
        }
    }

    printf("\n\n");
    fflush(stdout);
    usleep(1000000);
}

void insertionSort(int arr[], int length)
{
    for (int i = 1; i < length; i++)
    {
        int key = arr[i];
        int j = i - 1;
        printArray(arr, length, i, j, i - 1);

        while (j >= 0 && arr[j] > key)
        {
            arr[j + 1] = arr[j];
            printArray(arr, length, j, j + 1, i);
            j--;
        }

        arr[j + 1] = key;
        printArray(arr, length, j + 1, i, i);
    }

    
    printArray(arr, length, -1, -1, -1);
}

int main()
{
    int n;
    printf("enter the number of elements : ");
    scanf("%d", &n);
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        printf("enter element %d : ", (i + 1));
        scanf("%d", &arr[i]);
    }

  
    insertionSort(arr, n);
    return 0;
}
