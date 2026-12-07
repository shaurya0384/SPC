#include<stdio.h>

int main()
{
  int n;
  int a=4;
  printf("Enter number: ");
  scanf("%d", &n);

  for(int i=4;i<=3*n+1;i=i+3)
  {
    printf("%d ", a);
    a=a+3;
  }
  return 0;

}