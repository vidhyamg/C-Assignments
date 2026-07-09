/*
Program that asks the user to enter a number and determines whether that number is prime or not.
*/

#include <stdio.h>

int main() {
   int n, i, PrimeChk = 1;

   printf("Enter a number: ");  //Read the input number
   scanf("%d", &n);

//If the number is less than or equal to 1, mark it as not prime.
   if (n <= 1) {

       PrimeChk = 0;
 
   }
   /*
  loop from 2 while i * i <= n.
  If n % i == 0, mark the number as not prime and stop.
  */
   else {
       for (i = 2; i * i <= n; i++) {
           if (n % i == 0) {
               PrimeChk = 0;
               break;
           }
       }
   }
//If no divisor found, mark the number as prime
   if (PrimeChk) {
       printf("%d is a prime number.\n", n);
   } else {
       printf("%d is not a prime number.\n", n);
   }

   return 0;
}