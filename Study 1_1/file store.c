#include <stdio.h>
int main()
{
    FILE *fp;
    char str[100];
    printf("enter the string\n");
    scanf("%s", &str);
    fp = fopen("D:\\output.txt", "w");
    fprintf(fp, "%s", str);
    fclose(fp);
    return 0;
}