#include<stdio.h>
#define PI 3.14  //global variable

int main()
{
  const int a=10;
  printf("Value of a: %d\n", a);
  // a=6;
  int x=a*PI;
  printf("%d", x);
  return 0;
}