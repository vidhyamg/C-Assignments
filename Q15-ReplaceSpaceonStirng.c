/*
*program that takes a string from the user and replaces every sequence of multiple consecutive spaces with a single space.
*/

#include <stdio.h>

int main()
{
    char str1[50], str2[50];
    int i, j = 0;

    printf("Enter a string: ");
    fgets(str1, sizeof(str1), stdin);

    for(i = 0; str1[i] != '\0'; i++)
    {
        // Copy character if it is not a space
        if(str1[i] != ' ')
        {
            str2[j] = str1[i];
            j++;
        }
        // Copy only one space if multiple spaces occur
        else
        {
            if(i == 0 || str1[i - 1] != ' ')  //If the current character is a space, copy it only if the previous character was not a space
            {
                str2[j] = ' ';
                j++;
            }
        }
    }

    str2[j] = '\0';

    printf("String after removing extra space: %s", str2);

    return 0;
}