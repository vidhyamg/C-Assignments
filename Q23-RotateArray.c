/*\
* program that rotates the elements of an array by n positions in a specified direction.
*/
#include <stdio.h>

int main()
{
    int arr[50], temp[50];
    int n, size, i;
    char dir;

    printf("Enter the size of the array: ");
    scanf("%d", &size);

    printf("Enter %d elements:\n", size);
    for(i = 0; i < size; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Enter the number of positions to rotate: ");
    scanf("%d", &n);

    printf("Enter the direction (L for Left, R for Right): ");
    scanf(" %c", &dir);

    // Reduce rotation if n is greater than array size
    n = n % size;          //n=7,size=5,n % size=7 % 5=2..rotating 7 times equals to rotating 2 times

    if(dir == 'L' || dir == 'l')
    {
        for(i = 0; i < size; i++)
        {
            temp[i] = arr[(i + n) % size];    /*if n=2,size=5,i=0;temp[0]=arr[(0+2) % 5]=arr[2%5]=arr[2]; temp[1]=arr[(1+2) % 5]=arr[3%5]=arr[3]*/
        }
    }
    else if(dir == 'R' || dir == 'r')
    {
        for(i = 0; i < size; i++)
        {
            temp[(i + n) % size] = arr[i];    
        }
    }
    else
    {
        printf("Invalid direction!\n");
        return 0;
    }

    printf("Array after rotation:\n");
    for(i = 0; i < size; i++)
    {
        printf("%d ", temp[i]);
    }

    return 0;
}