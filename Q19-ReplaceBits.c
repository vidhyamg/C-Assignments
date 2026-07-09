/*
*program that takes a number and replaces n of its bits, starting from a given position, with another set of n bits from a second number.
*/

#include <stdio.h>

int main()
{
    int num1, num2, pos, n;
    int mask, result;

    printf("Enter the first number: ");
    scanf("%d", &num1);

    printf("Enter the second number: ");
    scanf("%d", &num2);

    printf("Enter the starting bit position: ");
    scanf("%d", &pos);

    printf("Enter the number of bits to replace: ");
    scanf("%d", &n);

    // Create a mask of n bits
    mask = (1 << n) - 1;

    // Clear n bits in the first number starting at position 'pos'
    num1 = num1 & ~(mask << pos);

    // Extract n bits from the second number and place them at position 'pos'
    result = num1 | ((num2 & mask) << pos);

    printf("Result after replacing bits = %d\n", result);

    return 0;
}