/*
*program that rearranges an array such that all negative numbers appear before all positive numbers while preserving the relative order of both 
groups.
*/
#include <stdio.h>

int main()
{
    int arr[50], temp[50];
    int n, i, j = 0;

    printf("Enter the size of the array: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    // Store all negative numbers first
    for(i = 0; i < n; i++)
    {
        if(arr[i] < 0)
        {
            temp[j] = arr[i];
            j++;
        }
    }

    // Store all positive numbers and zero
    for(i = 0; i < n; i++)
    {
        if(arr[i] >= 0)
        {
            temp[j] = arr[i];
            j++;
        }
    }

    printf("Rearranged array:\n");
    for(i = 0; i < n; i++)
    {
        printf("%d ", temp[i]);
    }

    return 0;
}