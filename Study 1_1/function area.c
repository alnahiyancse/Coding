#include<stdio.h>
#include<math.h>

float Area(int a, int b, int c)
{
  float s = (a + b + c) / 2.0;
  return (float)(sqrt(s * (s - a) * (s - b) * (s - c)));
}

int main()
{ 
  int a, b, c;
  scanf("%d %d %d", &a, &b, &c);
  printf("Area of triangle: %f\n", Area(a, b, c));
  return 0;
}
