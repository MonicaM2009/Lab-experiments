#include <stdio.h>
#include <string.h>
int main()
{
    char str[100];
    int i;
    int upper = 0, lower = 0, num = 0, special = 0;
    printf("Please enter the string\n");
    fgets(str, 100, stdin);
    for (i = 0; str[i] != '\0'; i++)
    {
        if (str[i] >= 'A' && str[i] <= 'Z') // check uppercase
            upper++;
        else if (str[i] >= 'a' && str[i] <= 'z') // check lower case
            lower++;
        else if (str[i] >= '0' && str[i] <= '9') // check number
            num++;
        else
            special++;
    }
    printf("Upper case letters: %d\n", upper);
    printf("Lower case letters: %d\n", lower);
    printf("Numbers: %d\n", num);
    printf("Special characters: %d\n", special);
    return 0;
}