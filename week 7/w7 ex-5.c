#include <stdio.h>

// Function declarations
int findMaximum(int a, int b, int c);
int findMinimum(int a, int b, int c);

int main()
{
    int num1, num2, num3;
    int maximum, minimum;

    // Read three numbers
    printf("Enter three numbers: ");
    scanf("%d %d %d", &num1, &num2, &num3);

    // Function calls
    maximum = findMaximum(num1, num2, num3);
    minimum = findMinimum(num1, num2, num3);

    printf("\nMaximum = %d", maximum);
    printf("\nMinimum = %d", minimum);

    return 0;
}

// Function definition - to find maximum
int findMaximum(int a, int b, int c)
{
    int max = a;

    if(b > max)
    {
        max = b;
    }
    if(c > max)
    {
        max = c;
    }

    return max;
}

// Function definition - to find minimum
int findMinimum(int a, int b, int c)
{
    int min = a;

    if(b < min)
    {
        min = b;
    }
    if(c < min)
    {
        min = c;
    }

    return min;
}