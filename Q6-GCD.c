/*
program that uses a recursive function to find the GCD of two numbers using the Euclidean algorithm.
*/

#include <stdio.h>
int gcd(int n1, int n2);

int main() {
    int n1, n2;
    printf("Enter two positive integers: ");  
    scanf("%d %d", &n1, &n2);
    printf("G.C.D of %d and %d is %d.", n1, n2, gcd(n1, n2));  
    return 0;
}

int gcd(int n1, int n2) {

    /*
    Euclidean algorithm: greatest common divisor of two positive integers. 
    GCD of two numbers is the largest number that divides both of them.
    divide the larger number until the remainder 0 using recursion function
    */
    if (n2 != 0)
        return gcd(n2, n1 % n2);
    else
        return n1;
}
