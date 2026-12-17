#include<stdio.h>
int main()
{
    int num,count=0,digit;
    printf("enter number\n");
    scanf("%d",&num);
    printf("enter digit\n");
    scanf("%d",&digit);

    while(1)
    {
       if(num%10==digit)
       count+=1;
       else if (num==0)
       break;
       num=num/10;
      
    }  

    printf("the digit exsists %d times",count);

}