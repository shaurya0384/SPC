#include<stdio.h>

int main()
{
  int i,j,n;
  printf("enter number of rows: ");
  scanf("%d", &n);
  // **** ****
  // ***   ***
  // **     **
  // *       *
  int nsp=1;
  for(j=1;j<=2*n+1;j++)
  {
    printf("*");

  }
  printf("\n");
  for(i=n;i>=1;i--)
  {
    
    for(j=1;j<=i;j++)
    {
      printf("*");
    }
    for(j=1;j<=nsp;j++)
    {
      printf(" ");
    }
    
    for(j=1;j<=i;j++)
    {
      printf("*");
    }
    
  
  nsp+=2;
  printf("\n");
}
return 0;
}
