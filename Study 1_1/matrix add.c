#include <stdio.h>
int main()
{
    int m,n;
    printf("enter matrix row column\n");
    scanf("%d%d",&m,&n);
    int a[m][n],b[m][n],c[m][n];
    printf("enter matrix elements of the first one(11 12 13)\n");
    for (int i=0;i<m;i++)
    {
        for (int j=0;j<n;j++)
        scanf("%d",&a[i][j]);
        
    }

     printf("enter matrix elements of the second one(11 12 13)\n");
    for (int i=0;i<m;i++)
    {
        for (int j=0;j<n;j++)
        scanf("%d",&b[i][j]);
        
    }

    for (int i=0;i<m;i++)
    {
        for (int j=0;j<n;j++)
        c[i][j]=a[i][j]+b[i][j];
    }

    printf("added matrix is:\n");
    for (int i=0;i<m;i++)
    {   printf("\n");
        for (int j=0;j<n;j++)
        printf("%d\t",c[i][j]);
    }

}