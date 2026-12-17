#include<stdio.h>

int Mybig(int x,int y)
{
    if(x>y)
    return x;
    else
    return y;
}

int avg(int x,int y,int z,int o)
{
    o=(x+y+z)/3;
    return o;

}

int main()
{
   int a=10,b=20,c=30,m,average;
   m=Mybig(a,b);
   average=avg(a,b,c);
   printf("%d%d",m,average);
   return 0;

}
