#include<stdio.h>
#include<string.h>
int main()
{
    char str[100];
    start:
    printf("****************Menu****************");
    printf("\n1. Encode a string");
    printf("\n2. Decode a string");
    printf("\n3.Exit");
    printf("\nEnter your choice: ");
    int choice;
    scanf("%d", &choice);
    if(choice==1)
    {
        printf("Enter a string to encode: ");
        scanf("%s", str);
        for(int i=0;i<strlen(str);i++)
        {
            str[i]=str[i]+1;
        }
        printf("Encoded string: %s", str);
        printf("\n");
    }goto start;
    else if(choice==2)
    {
        printf("Enter a string to decode: ");
        scanf("%s", str);
        for(int i=0;i<strlen(str);i++)
        {
            str[i]=str[i]-1;
        }
        printf("Decoded string: %s", str);
        printf("\n");
        
    }goto start;
    else
    {
        printf("Exiting...");
    }
    return 0;
}