/*
* program that takes a number and toggles a specific number of bits (n)starting from a given position
*/
#include <stdio.h>

int main()
{
    int num, pos, n, mask, result;

    printf("Enter a number: ");
    scanf("%d", &num);

    printf("Enter starting bit position: ");
    scanf("%d", &pos);

    printf("Enter number of bits to toggle: ");
    scanf("%d", &n);

    // Create mask with n consecutive 1s beginning at the given position.

    mask = 0;
    for(int i = 0; i < n; i++)
    {
        mask = mask | (1 << (pos + i));
    }

    // Toggle the selected bits
    result = num ^ mask;          //XOR (^) operator to toggle only those bits.

    printf("Number before toggle = %d\n", num);
    printf("Number after toggle  = %d\n", result);

    return 0;
}