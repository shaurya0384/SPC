#include<stdio.h>

int main()
{
  int n;
  printf("enter number: ");
  scanf("%d", &n);

  int a=100;
  for(int i=1;i<=n;i++)
  {
    if(a>0)
    printf("%d ", a);
    a=a-3;
    
  }
  return 0;
}