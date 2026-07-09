/*
3.C program that takes a positive integer from the user and calculates its factorial.
*/
#include <stdio.h>  

void main(){
  int i, f = 1, num;  // variables 'i'=loop counter, 'f'= store factorial, 'num'=user input.

  printf("Input the number : ");  
  scanf("%d", &num); 

//For negative numbers(num<0),factorial is not defined
 if (num < 0)
    {
        printf("Factorial is not defined for negative numbers.\n");
    }
else
    {
/*
Multiply the current factorial by the current number 
*/        
  for(i = 1; i <= num; i++)  
      f = f * i;  

  printf("The Factorial of %d is: %d\n", num, f); 
    } 
} 
