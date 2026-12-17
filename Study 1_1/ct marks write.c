#include<stdio.h>
int main()
{
    int a,b;
    printf("how many studnets?\n");
    scanf("%d",&a);
    printf("how many cts?\n");
    scanf("%d",&b);

    FILE *fp=fopen("D:\\ct marks.txt","w");
    int marks[a][b];
    for (int i=0;i<a;i++)
    {
        fprintf(fp,"\n");
        for (int j=0;j<b;j++)
        {
            printf("enter the marks of roll %d ct %d \n",i+1,j+1);
            scanf("%d",&marks[i][j]);
            fprintf(fp,"%d\t",marks[i][j]);
        }

    }
    fclose(fp);
    printf("marks have been written to the document\n");
}
