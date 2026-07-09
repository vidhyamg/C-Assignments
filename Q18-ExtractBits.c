/*
*program that takes an integer from the user and extracts (n) bits starting from a specific bit position
*/
#include <stdio.h>

int main()
{
    int num, pos, n, result, mask;

    printf("Enter an integer: ");
    scanf("%d", &num);

    printf("Enter starting bit position: ");
    scanf("%d", &pos);

    printf("Enter number of bits to extract: ");
    scanf("%d", &n);

    // Create mask with n consecutive 1s
    mask = (1 << n) - 1;

    // Shift required bits to the right and apply mask
    result = (num >> pos) & mask;

    printf("Extracted bits value = %d\n", result);

    return 0;
}