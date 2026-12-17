#include <stdio.h>

int countDigits(int n)
{
    if (n == 0)
        return 0;

    return 1 + countDigits(n / 10);
}

int main()
{
    int n, digits;

    printf("Enter a number: ");
    scanf("%d", &n);

    digits = countDigits(n);

    printf("Number of digits = %d\n", digits);

    return 0;
}