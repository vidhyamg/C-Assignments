/*
*program that merges two sorted arrays into a single sorted array without using any sorting function
*/
#include <stdio.h>

int main()
{
    int arr1[50], arr2[50], arr3[50];
    int n1, n2;
    int i, j, k;

    printf("Enter the size of first array: ");
    scanf("%d", &n1);

    printf("Enter %d elements in ascending order:\n", n1);
    for(i = 0; i < n1; i++)
    {
        scanf("%d", &arr1[i]);
    }

    printf("Enter the size of second array: ");
    scanf("%d", &n2);

    printf("Enter %d elements in ascending order:\n", n2);
    for(i = 0; i < n2; i++)
    {
        scanf("%d", &arr2[i]);
    }

    i = 0;
    j = 0;
    k = 0;

    // Merge the two arrays
    while(i < n1 && j < n2)
    {
        if(arr1[i] <= arr2[j])
        {
            arr3[k] = arr1[i];
            i++;
        }
        else
        {
            arr3[k] = arr2[j];
            j++;
        }
        k++;
    }

    // Copy remaining elements of first array
    while(i < n1)
    {
        arr3[k] = arr1[i];
        i++;
        k++;
    }

    // Copy remaining elements of second array
    while(j < n2)
    {
        arr3[k] = arr2[j];
        j++;
        k++;
    }

    printf("Merged Sorted Array:\n");
    for(i = 0; i < k; i++)
    {
        printf("%d ", arr3[i]);
    }

    return 0;
}