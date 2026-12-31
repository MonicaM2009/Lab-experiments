#include <stdio.h>

// Function declaration
long long factorial(int n);

int main()
{
    int n;
    long long result;

    printf("Enter a number: ");
    scanf("%d", &n);

    // Function calling
    result = factorial(n);

    printf("Factorial of %d is: %lld", n, result);

    return 0;
}

// Function definition
long long factorial(int n)
{
    int i;
    long long fact = 1;

    for(i = 1; i <= n; i++)
    {
        fact = fact * i;
    }

    return fact;
}