#include<stdio.h>

int main()
{
  int i,j,n,m;
  printf("Enter rows: ");
  scanf("%d", &n);

  printf("Enter column: ");
  scanf("%d", &m);

  int a;
  for(i=1;i<=n;i++)
  {
    a=1;
    for(j=1;j<=m;j++)
    {
      printf("%d ", a);
      a++;
    }
    printf("\n");
  }
  return 0;
}