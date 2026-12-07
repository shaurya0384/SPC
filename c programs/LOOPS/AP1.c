#include<stdio.h>
int main()
{
  int n,i;
  printf("Enter number: ");
  scanf("%d", &n);
  int a=1;

  for(i=1;i<=2*n-1;i=i+2)
  {
    printf("%d ", a);
    a=a+2;

  }
  return 0;
}