/*
program that uses a function to check whether a given number is a Perfect Number.
*/

#include<stdio.h>

int ChkPerfectNo(int n)
{
    int i,sum=0;
    //for loop to find positive divisors
    for(i=1;i<n;i++)    
    {
        if(n%i==0)     //if i is divisor of n
        {
            sum=sum+i;  //add i to sum
        }
    }
    return(sum==n);
    
}
int main()
{
    int n;
    printf("Enter a Positive Integer:");
    scanf("%d",&n);

    if(ChkPerfectNo(n))
    {
    printf("%d is a Perfect Number.\n",n);
    }
    else
    {
    printf("%d is a not a Perfect Number.\n",n);
    }
    return 0;
}

