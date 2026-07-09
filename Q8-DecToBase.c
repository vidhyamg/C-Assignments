/*
program that uses functions to convert a decimal number to any base between 2 and 16.
*/
#include<stdio.h>
void decToBase(int num,int base,char result[])
{
    int i=0;
    int j,remainder;
    char temp;
    if(num==0)
    {
        result[0] = '0';
        result[1] = '\0';
        return;
    }
    //repeated division method
    while(num>0)
    {
        remainder=num % base;           //get the remainder

        if(remainder < 10)
        {
   
        result[i++] = remainder + '0';   //store the reminder
        }
        else
            result[i++] = remainder - 10 + 'A';

        num = num / base;               //move over one place
        
    }
     result[i] = '\0';

    // Result in correct order
    for (j = 0; j < i / 2; j++)
    {
        temp = result[j];
        result[j] = result[i - 1 - j];
        result[i - 1 - j] = temp;
    }

}

int main()
{
    int num,base;
    char result[30];
    printf("Enter decimal number:");
    scanf("%d",&num);
    printf("Enter target base:");
    scanf("%d",&base);
     if (base < 2 || base > 16)
    {
        printf("Invalid base\n");
        return 0;
    }
    decToBase(num,base,result);
     // Display the converted value from main()
    printf("Converted Number = %s\n", result);

    return 0;

}