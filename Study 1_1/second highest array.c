#include<stdio.h>
int main()
{
    int a[10],max1,max2,i;
    printf("enter numbers\n");
    for (i=0;i<10;i++)
    {
    scanf("%d",&a[i]);
    }
    for (i=0;i<9;i++)
    
    {
        if(a[i]>a[i+1])
        {
            max1=a[i];
            max2=a[i+1];
        }
        else 
        {
            max1=a[i+1];
            max2=a[i];
        }
    }
    printf("2nd highest %d\n",max2);
}