/*
*program to remove duplicate elements from a given array.
*/
 #include <stdio.h>
 

int main()
{
    int arr[50], size, i, j, k;

    printf("Enter the size of the array: ");
    scanf("%d", &size);

    printf("Enter the array elements:\n");
    for(i = 0; i < size; i++)
    {
        scanf("%d", &arr[i]);
    }

    // Remove duplicate elements
    for(i = 0; i < size; i++)
    {
        for(j = i + 1; j < size; )
        {
            if(arr[i] == arr[j])
            {
                // Shift elements to the left
                for(k = j; k < size - 1; k++)
                {
                    arr[k] = arr[k + 1];
                }
                size--;   // Reduce array size
            }
            else
            {
                j++;
            }
        }
    }

    printf("Array after removing duplicate elements:\n");
    for(i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    }

    printf("\n");

    return 0;
}