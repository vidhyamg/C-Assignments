/*
program that takes a string of digits from the user and converts it into its equivalent integer value.
*/
#include <stdio.h>

int convert(char str[])
{
    int i = 0;
    int num = 0;
/*take each character  and convert into integer */
    while (str[i] != '\0')
    {
        num = num * 10 + (str[i] - '0');
        i++;
    }

    return num;
}
int main()
{
    char str[50];
    int result;

    printf("Enter a positive number: ");
    scanf("%s", str);

    result = convert(str);

    printf("Equivalent integer = %d\n", result);

    return 0;
}

