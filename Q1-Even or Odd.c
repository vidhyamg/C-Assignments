/*
Program that takes an integer from the user and determines whether the number is even or odd.
*/

#include<stdio.h>
int main()
{
    int num;
    printf("Enter a whole number:"); //Read the input number
    scanf("%d",&num);
/*
when the number is divided by 2, If the remainder is 0,mark it as even,otherwise number is odd
*/
    if(num % 2 ==0)
    {
        printf("%d is an even\n",num);
    }
    else
    {
       printf("%d is an odd\n",num);
    }
    
    return 0;
}