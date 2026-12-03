#include <stdio.h>

int factorial(int n)
{
    int result = 1;

    for(int i = 1; i <= n; i++)
    {
        result = result * i;
    }

    return result;
}

int main()
{
    int n;

    printf("Enter n: ");
    scanf("%d", &n);

    printf("Result = %d", factorial(n));

    return 0;
}
