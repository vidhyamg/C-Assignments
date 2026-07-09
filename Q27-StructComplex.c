/*
*program to add two complex numbers and display the result.
*/
#include <stdio.h>

typedef struct Complex {
    float real;
    float imag;
} Complex;

Complex add(Complex n1, Complex n2);

int main() {
    Complex n1, n2, result;

    printf("1st Complex number \n");
    printf("Enter the real and imaginary parts: ");
    scanf("%f %f", &n1.real, &n1.imag);
    printf("\n2nd Complex number \n");
    printf("Enter the real and imaginary parts: ");
    scanf("%f %f", &n2.real, &n2.imag);

    result = add(n1, n2);

    printf("Sum = %.2f + %.2fi", result.real, result.imag);
    return 0;
}

Complex add(Complex n1, Complex n2) {
    Complex temp;
    temp.real = n1.real + n2.real;
    temp.imag = n1.imag + n2.imag;
    return (temp);
}