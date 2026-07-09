/*
program that takes an integer from the user and converts it into a string of characters.
*/
#include <stdio.h>

void intToString(int num, char str[]);

int main()
{
    int num;
    char str[50];

    printf("Enter an integer: ");
    scanf("%d", &num);

    intToString(num, str);

    printf("String = %s\n", str);

    return 0;
}

void intToString(int num, char str[])
{
    int i = 0, j, temp;
    int negative = 0;

    if (num == 0)
    {
        str[i++] = '0';   //if integer is 0,store it as 0
        str[i] = '\0';
        return;
    }

    if (num < 0)
    {
        negative = 1;   
        num = -num;  //make negative to positive
    }

    while (num > 0)
    {
        temp = num % 10;    //take each integer
        str[i++] = temp + '0';  //covert int to character
        num = num / 10;
    }

    if (negative)
    {
        str[i++] = '-';   //if negative,add negative sign
    }

    str[i] = '\0';

    // Reverse the string
    for (j = 0; j < i / 2; j++)
    {
        char ch = str[j];
        str[j] = str[i - 1 - j];
        str[i - 1 - j] = ch;
    }
}