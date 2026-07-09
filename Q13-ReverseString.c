/*
program that takes a string from the user and reverses its characters using an iterative approach.
*/
#include <stdio.h>
#include <string.h>

void reverseString(char str[]);

int main()
{
    char str[50];

    printf("Enter a string: ");
    scanf("%s", str);

    reverseString(str);

    printf("Reversed string: %s\n", str);

    return 0;
}

void reverseString(char str[])
{
    int i, len;
    char temp;

    len = strlen(str);

    for (i = 0; i < len / 2; i++)
    {
        temp = str[i];
        str[i] = str[len - 1 - i];
        str[len - 1 - i] = temp;
    }
}