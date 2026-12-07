#include<stdio.h>

int main()
{
  int a,b,i,result;
  result=1;
  printf("Enter number: ");
  scanf("%d%d", &a, &b);

  for(i=1;i<=b;i++)
  {
    result=result*a;

  }
  printf("%d raised to %d= %d", a,b,result);
  return 0;
}