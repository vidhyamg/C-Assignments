/*
program to generate the Fibonacci series up to a given number of terms.
*/

#include<stdio.h>
int main()
{
    int n,i;
    int First=0,Second=1,Next;         //initialize !st,2nd and next terms
    printf("No of Terms:");            //No.of terms
    scanf("%d",&n);
    printf("Fibonacci series...\n");

    //Fibonacci series:0,1,1,2,3,5..=(next=first+second)
    for(i=1;i<=n;i++)
    {
        printf("%d,",First);
        Next=First+Second;
        First=Second;
        Second=Next;
    }
    printf("\n");
    return 0;
}