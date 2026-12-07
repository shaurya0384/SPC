#include<stdio.h>
int main()
{
  int i,j,nsp,a,n;
  nsp=1;
  printf("Enter number of rows: ");
  scanf("%d", &n);

  // 1234567
  // 123 567
  // 12   67
  // 1     7
  a=1;
  for(i=1;i<=2*n+1;i++)
  {
    printf("%d", a);
    a++;
  }
  printf("\n");

  for(i=n;i>=1;i--)
  { a=1;
    for(j=1;j<=i;j++)
    {
      printf("%d", a);
      a++;
    }
    for(j=1;j<=nsp;j++)
    {
      printf(" ");
      a++;
    }
    for(j=1;j<=i;j++)
    {
      
      printf("%d", a);
      a++;
    }
    nsp+=2;
    printf("\n");

  }
  return 0;
}