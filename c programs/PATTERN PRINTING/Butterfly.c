
#include<stdio.h>
int main()
{
  int i,j,n;
  printf("Enter number of rows: ");
  scanf("%d", &n);

  int a=2*(n-1);

  for(i=1;i<=n;i++)
  { 
    // numbers
    for(j=1;j<=i;j++)
    {
      printf("%d", j);
    }

    // spaces
    for(j=1;j<=a;j++)
    {
      printf(" ");
    }




    // numbers

    for(j=i;j>=1;j--)
    {
      printf("%d", j);
    }
    a=a-2;
    printf("\n");

    
  }
  return 0;
}
