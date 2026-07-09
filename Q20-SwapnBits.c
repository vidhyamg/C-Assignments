/*
*program that takes two integers and swaps n bits starting from a given position in both numbers
*/
#include <stdio.h>

int main()
{
    int num1, num2, pos, n;
    int mask, bits1, bits2;

    printf("Enter the first number: ");
    scanf("%d", &num1);

    printf("Enter the second number: ");
    scanf("%d", &num2);

    printf("Enter the starting bit position: ");
    scanf("%d", &pos);

    printf("Enter the number of bits to swap: ");
    scanf("%d", &n);

    // Create a mask of n bits
    mask = (1 << n) - 1;

    // Extract n bits from both numbers
    bits1 = (num1 >> pos) & mask;
    bits2 = (num2 >> pos) & mask;

    // Clear n bits in both numbers
    num1 = num1 & ~(mask << pos);
    num2 = num2 & ~(mask << pos);

    // Insert exchanged bits
    num1 = num1 | (bits2 << pos);
    num2 = num2 | (bits1 << pos);

    printf("\nAfter swapping %d bits from position %d:\n", n, pos);
    printf("First number  = %d\n", num1);
    printf("Second number = %d\n", num2);

    return 0;
}