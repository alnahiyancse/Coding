#include<stdio.h>
int main()
{
    int max,min,i,n,sum;
    float avg;
    printf("Enter the number of studnts\n");
    scanf("%d",&n);
    int ax[n];

    printf("Enter the numbers\n");
    for(i=0;i<n;i++)
    {
        scanf("%d",&ax[i]);
        printf("Next\n");

        max=ax[0];
        if(ax[i]>max)
            max=ax[i];
        else
            max=max;

         min=ax[0];
         if(min>ax[i])
         min=ax[i];
         else
         min=min;

        sum=ax[i]+sum;
    }
    avg=sum/n;
    printf("Max Mark:%d\n",max);
    printf("Min mark:%d\n",min);
    printf("Avg Mark:%.2f",avg);

}
