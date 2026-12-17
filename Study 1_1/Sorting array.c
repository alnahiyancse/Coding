 #include<stdio.h>
 int main()
{
    int n,i,j,temp;
    printf("Enter the number of elements:");
    scanf("%d",&n);

    int ax[n];

    printf("Enter the numbers\n");
    for(i=0;i<n;i++)
    {
        scanf("%d",&ax[i]);
        printf("Next\n");

    }

    for(i=0;i<n-1;i++)
    {
        for(j=0;j<n-i-1;j++)
        {
            if(ax[j]>ax[j+1])
            {
                temp=ax[j];
                ax[j]=ax[j+1];
                ax[j+1]=temp;
            }
        }
    }

    printf("Sorted Numbers\n");
    for(i=0;i<n;i++)
        printf("%d ",ax[i]);
}
