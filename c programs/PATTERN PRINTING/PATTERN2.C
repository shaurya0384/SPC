#include<stdio.h>

int main()
{
  int i,j,n,m;
  printf("Enter rows: ");
  scanf("%d", &n);

  printf("Enter column: ");
  scanf("%d", &m);

  for(i=1;i<=n;i++)
  {
    for(j=1;j<=m;j++)
    {
      printf("* ");
    }
    printf("\n");
  }
  return 0;

}