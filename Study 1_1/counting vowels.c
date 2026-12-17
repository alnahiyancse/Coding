#include<stdio.h>
#include<string.h>
int main()
{
char str[100];
int count=0;
printf("Enter a string: ");
scanf("%s", str);
for(int i=0;i<100;i++)
{
    if(str[i]=='a' || str[i]=='e' || str[i]=='i' || str[i]=='o' || str[i]=='u' || str[i]=='A' || str[i]=='E' || str[i]=='I' || str[i]=='O' || str[i]=='U')
    {
        count+=1;
    }
}
printf("The number of vowels in the string is: %d", count);
return 0;
}