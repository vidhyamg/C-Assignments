/*
program that uses a function to count the frequency of each digit (0–9) in a given integer.
*/

#include <stdio.h>

void frequency(int num, int count[])
{
    int digit;

    if (num == 0)
    {
        count[0]++;
        return;
    }

    if (num < 0)
    {
        num = -num;
    }

    while (num > 0)
    {
        digit = num % 10;     //Get last digit 
        count[digit]++;       //increment count array
        num = num / 10;       //remove last digit
    }
}

int main()
{
    int num, i;
    int count[10] = {0};   ///* Initialize count array with 0 */

    printf("Enter an integer: ");
    scanf("%d", &num);

    frequency(num, count);

    printf("\nFrequency of each digit:\n");

    for (i = 0; i < 10; i++)
    {
        printf("Digit %d = %d\n", i, count[i]);      //print frequency of each digit
    }

    return 0;
}