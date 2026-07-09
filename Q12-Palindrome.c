/*
program that takes a string from the user and checks whether it is a palindrome.(palindrome-string reads the same forward and backward)
*/
#include <stdio.h>
#include <string.h>

int palindromeChk(char str[]);

int main()
{
    char str[50];

    printf("Enter a string: ");
    scanf("%s", str);

    if (palindromeChk(str))
        printf("The given string is a Palindrome\n");
    else
        printf("The given string is NOT a Palindrome\n");

    return 0;
}

int palindromeChk(char str[])
{
    int i, length;

    length = strlen(str);

    for (i = 0; i < length / 2; i++)
    {
        if (str[i] != str[length - 1 - i])
            return 0;
    }

    return 1;
}