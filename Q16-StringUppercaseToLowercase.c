 /*
 *C program that takes a string from the user and converts all uppercase letters into their corresponding lowercase letters.
 */
#include <stdio.h>

int main()
{
    char str[50];
    int i;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    for(i = 0; str[i] != '\0'; i++)
    {
        // Check if the character is uppercase
        if(str[i] >= 'A' && str[i] <= 'Z')
        {
            str[i] = str[i] + 32;   // Convert to lowercase using ASCII
        }
    }

    printf("String after changing uppercase to lowercase: %s", str);

    return 0;
}