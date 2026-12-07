#include<stdio.h>

int main()
{
  int i,j,a,n,k,b;
  
  printf("Enter number of rows: ");
  scanf("%d", &n);
  for(i=1;i<=n;i++)
  {
    int b=i-1;
    a=1;
    for(j=1;j<=n-i;j++)
    {
      printf(" ");
    }
    for(j=1;j<=i;j++)
    {
      printf("%d", a);
      a++;
    }
    for(k=1;k<=i-1;k++)
    {
      printf("%d", b);
      b--;
    }
    printf("\n");
  }
  return 0;
}


