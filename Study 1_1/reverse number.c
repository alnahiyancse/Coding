#include<stdio.h>
int main()
{
    int a,i,temp;
    printf("Enter number to reverse(max 4 digits) \n");
    scanf("%d",&a);

    for(i=1;i<=4;i++)
    {
       temp=a%10;
       a=a/10;
       printf("%d",temp);
    }

}
