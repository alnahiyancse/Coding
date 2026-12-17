#include<stdio.h>
int main()
{
    int n,a[n];
    int i,s=0,avg;

    printf("How many numbers \n");
    scanf("%d",&n);


    for(i=0;i<n;i++)

    {
     printf("Number %d\n",i);
     scanf("%d",&a[i]);

    }


    for(i=0;i<n;i++)
        {
         s=s+a[i];

        }
        avg=s/n;
        printf("Total %d\n",s);
        printf("Average",avg);


    return 0;
}
