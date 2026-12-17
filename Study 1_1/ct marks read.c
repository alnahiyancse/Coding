#include <stdio.h>
int main()
{
    int sum;
    int a,b;
    printf("how many studnets?\n");
    scanf("%d",&a);
    printf("how many cts?\n");
    scanf("%d",&b);
    int marks[a][b];
    float avg;  
    FILE *fp = fopen("D:\\ct marks.txt", "r");
    for (int i = 0; i < a; i++)
    {
        sum = 0;
        for (int j = 0; j < b; j++)
        {   
            fscanf(fp, "%d", &marks[i][j]);
            sum += marks[i][j];
        }
        avg = (float)sum / b;
        printf("average mark of roll %d = %.1f \n", i+1, avg);
    }
}