/*
*program that finds all pairs of elements in an array whose sum equals a given target value.
*/
#include <stdio.h>

int main()
{
    int arr[50];
    int n, target;
    int i, j, flag = 0;

    printf("Enter the size of the array: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Enter the target sum: ");
    scanf("%d", &target);

    printf("Pairs with sum %d are:\n", target);

    for(i = 0; i < n - 1; i++)
    {
        for(j = i + 1; j < n; j++)
        {
            if(arr[i] + arr[j] == target)
            {
                printf("(%d, %d)\n", arr[i], arr[j]);
                flag = 1;
            }
        }
    }

    if(flag == 0)
    {
        printf("No pairs found against target sum.\n");
    }

    return 0;
}
