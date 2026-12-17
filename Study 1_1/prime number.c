#include<stdio.h>
int main()
{
   int a,i,l,s;
   printf("The Number %d/n");
   scanf("%d",&a);

   for(i=2;i<a;i++)
   {
       if(a%i==0)
          {s=s+1;
          break;}

       else s=0+s;
   }

   if(s==1)
    printf("Not Prime");

   else printf("Prime");



}
