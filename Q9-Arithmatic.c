/*
program that uses functions to evaluate a simple arithmetic expression given two numbers and an operator.*/

 #include <stdio.h>
 


float add(float a, float b);
float subtract(float a, float b);
float multiply(float a, float b);
float divide(float a, float b);
float arithmatic(float a, float b, char op);

int main()
{
    float num1, num2, result;
    char op;

    printf("Enter first number: ");
    scanf("%f", &num1);

    printf("Enter second number: ");
    scanf("%f", &num2);

	 printf("Enter operator (+, -, *, /): ");
    scanf(" %c", &op);


    result = arithmatic(num1, num2, op);  //calling selector function

    if (!(op == '/' && num2 == 0))
    {
        printf("Result = %.3f\n", result);
    }

    return 0;
}

/*separate function for each operation (add, subtract, multiply, divide)*/

// Addition function
float add(float a, float b)
{
    return a + b;
}

// Subtraction function
float subtract(float a, float b)
{
    return a - b;
}

// Multiplication function
float multiply(float a, float b)
{
    return a * b;
}

// Division function
float divide(float a, float b)
{
    if (b == 0)
    {
        printf("Error! Division by zero is not allowed.\n"); //Division by zero inside the divide function.
        return 0;
    }
    return a / b;
}

/*Selector function,calling appropriate function and return result to main*/ 
float arithmatic(float a, float b, char op)
{
    switch (op)
    {
        case '+':
            return add(a, b);    

        case '-':
            return subtract(a, b);

        case '*':
            return multiply(a, b);

        case '/':
            return divide(a, b);

        default:
            printf("Invalid operator!\n");
            return 0;
    }
}