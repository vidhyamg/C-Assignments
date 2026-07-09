/*
*program that uses an array to find the second largest and second 
smallest element in a list of numbers.
*/
#include <stdio.h>

int main()
{
    int x[50];
    int n, i;
    int firstLarge, secondLarge;
    int firstSmall, secondSmall;

    printf("Input the size of array: ");
    scanf("%d", &n);

    printf("Input %d elements in the array:\n", n);
    for(i = 0; i < n; i++)
    {
        printf("x[%d]: ", i);
        scanf("%d", &x[i]);
    }

    firstLarge = secondLarge = x[0];
    firstSmall = secondSmall = x[0];

    for(i = 1; i < n; i++)
    {
        // Find largest and second largest
        if(x[i] > firstLarge)
        {
            secondLarge = firstLarge;
            firstLarge = x[i];
        }
        else if(x[i] > secondLarge && x[i] != firstLarge)
        {
            secondLarge = x[i];
        }

        // Find smallest and second smallest
        if(x[i] < firstSmall)
        {
            secondSmall = firstSmall;
            firstSmall = x[i];
        }
        else if(x[i] < secondSmall && x[i] != firstSmall)
        {
            secondSmall = x[i];
        }
    }

    if(firstLarge == secondLarge || firstSmall == secondSmall)
    {
        printf("Second largest and second smallest elements do not exist.\n");
    }
    else
    {
        printf("Second Largest Element = %d\n", secondLarge);
        printf("Second Smallest Element = %d\n", secondSmall);
    }

    return 0;
}