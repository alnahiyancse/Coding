#include <stdio.h>
int fact(int a)
{
    if (a==1 || a<0)
    return 1;
    return a*fact(a-1);
}
int main()
{
    int a,factorial;
    printf("enter the number to calculate factorial \n");
    scanf("%d",&a);
    printf("factorial is %d",factorial=fact(a));
        
}