#include<stdio.h>

int main()
{
  // 1234321
  // 123 321
  // 12   21
  // 1     1
  int i,j,nsp,a,n,b;
  nsp=1;
  printf("Enter number of rows: ");
  scanf("%d", &n);
  a=1;
  b=3;
  for(i=1;i<=2*n+1;i++)
  {
    if(i>(n+1))
    {
      
      printf("%d", b);
      b--;
      
    }
    else{
      printf("%d", a);
    a++;

    }
  }
  printf("\n");
  for(i=n;i>=1;i--)
  {
    a=1;

    for(j=1;j<=i;j++)
    {
      printf("%d", a);
      b=a;
      a++;
    }
    for(j=1;j<=nsp;j++)
    {
      
      printf(" ");
      

    }
    for(j=1;j<=i;j++)
    {
      printf("%d", b);
      b--;
    }
    nsp+=2;
    printf("\n");
  }
  return 0;
}