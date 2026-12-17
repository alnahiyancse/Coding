#include <stdio.h>
int Big(int a)
{
    int max = 0;
    int ax[10];
    for (int i = 0; i < a; i++)
    {
        if (ax[i] > max)
            max = ax[i];
    }
    return max;
}

int main()
{
    int ax[10], i;
    printf("enter the numbers");
    for (i = 0; i < 10; i++)
    {
        scanf("%d",&ax[i]);
    }

    
}