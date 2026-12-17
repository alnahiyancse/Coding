#include<stdio.h>
#include<string.h>
#include<math.h>
int main()
{
    char bin[100];
    int i;
    long long dec=0;
    printf("enter the binary number\n");
    scanf("%s",&bin);
    i=strlen(bin);
    for (int a=0;a<i;a++)
    {
      dec+=(bin[a]-'0')*pow(2,i-a-1);
    }
    printf("decimal number %lld",dec);
}