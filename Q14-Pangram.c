/*
*program that takes a string input from the user and determines whether it is a pangram or not.(pangram-every letter of the alphabet from A to Z appears at 
least once within the provided text ,regardless of whether the letters are uppercase or lowercase)
*/
#include <stdio.h>
#include <string.h>

int main()
{
    char str[500];
    int alphabet[26] = {0};
    int i, count = 0;

    printf("Enter a string: ");
   fgets(str, sizeof(str), stdin);

    for(i = 0; str[i] != '\0'; i++)
    {
        // Check for uppercase letters
        if(str[i] >= 'A' && str[i] <= 'Z')
        {
            alphabet[str[i] - 'A'] = 1;  //subtract A to get 
        }
        // Check for lowercase letters
        else if(str[i] >= 'a' && str[i] <= 'z')
        {
            alphabet[str[i] - 'a'] = 1;
        }
    }

    // Count how many alphabets are present
    for(i = 0; i < 26; i++)
    {
        if(alphabet[i] == 1)
            count++;
    }

    if(count == 26)
        printf("The given string is a Pangram.\n");
    else
        printf("The given string is NOT a Pangram.\n");

    return 0;
}
