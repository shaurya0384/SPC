#include<stdio.h>

int main()
{
  int i,j,a,n,k,b;
  
  printf("Enter number of rows: ");
  scanf("%d", &n);
  for(i=1;i<=n;i++)
  {
    int b=63+i;
    a=65;
    for(j=1;j<=n-i;j++)
    {
      printf(" ");
    }
    for(j=1;j<=i;j++)
    {
      char ch1=(char)a;

      printf("%c", ch1);
      a++;
    }
    for(k=1;k<=i-1;k++)
    {
      
      char ch=(char)b;
      printf("%c", ch);
      b--;
    }

    
    printf("\n");
  }
  return 0;
}


