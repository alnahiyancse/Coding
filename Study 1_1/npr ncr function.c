#include <stdio.h>
int fact(int a)
{
    int factorial = 1;
    for (int i = 1; i <= a; i++)
        factorial *= i;
    return factorial;
}
int main()
{
    int n, r;
    printf("enter n\n");
    scanf("%d", &n);
    printf("enter r\n");
    scanf("%d", &r);
    printf("NPR %d\n", fact(n) / fact(n - r));
    printf("NCR %d", fact(n) / (fact(r) * fact(n - r)));
}