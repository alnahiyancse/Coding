#include<stdio.h>
#include<string.h>
int main()
{
    char str[100];
    printf("Enter a string: ");
    scanf("%s", str);
    int n = strlen(str);
    for(int i=0;i<n/2;i++)
    {
        if(str[i]==str[n-i-1])
        {
            printf("The string is a palindrome");
        }
        else
        {
            printf("The string is not a palindrome");
            break;
        }
    }
}