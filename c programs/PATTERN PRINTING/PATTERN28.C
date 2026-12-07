#include<stdio.h>
int main()
{
  int i,j,nsp,n,a;
  printf("Enter number of rows: ");
  scanf("%d", &n);
  nsp=1;
  a=65;
  
  for(i=1;i<=2*n+1;i++)
  {
    
    char ch=(char)a;
    printf("%c", ch);
    a++;
  }
  printf("\n");

  for(i=n;i>=1;i--)
  { a=65;
    for(j=1;j<=i;j++)
    {
      char ch=(char)a;
      printf("%c", ch);
      a++;
    }
    for(j=1;j<=nsp;j++)
    {
      printf(" ");
      a++;
    }
    for(j=1;j<=i;j++)
    {
      char ch=(char)a;
      printf("%c", ch);
      a++;

    }
    nsp+=2;
    printf("\n");


  }
  return 0;

}