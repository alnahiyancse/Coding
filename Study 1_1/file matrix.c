#include<stdio.h>
int main()
{
    int matrix[3][4],i,j;
    printf("enter the elements of matrix\n");
    for(i=0;i<3;i++)
    {
        for(j=0;j<4;j++)
        {
            scanf("%d",&matrix[i][j]);
        }

    }
FILE *fp;
fp=fopen("D:\\matrix.txt","w");
    for(i=0;i<3;i++)
    {
        for(j=0;j<4;j++)
        {
            printf("%d\t",matrix[i][j]);
            fprintf(fp,"%d\t",matrix[i][j]);
        }
        printf("\n");
        fprintf(fp,"\n");
    }
}