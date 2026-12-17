#include<stdio.h>
void prime(int a)
{
    int i,count;
    for(i=2;i<a/2;i++)
    {
        if(a%i==0)
        {
           count=1;
           break;
        }

    }
    if(count==1)
    printf("Not Prime");
    else
    printf("Prime");
}

int main()
{
    int b;
    printf("enter the number to check");
    scanf("%d",&b);
    prime(b);
}
