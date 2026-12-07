#include<stdio.h>
int main()
{
  int i,j,a,n;
  printf("Enter number of rows: ");
  scanf("%d", &n);
  for(i=1;i<=n;i++)
  {
    a=65;
    for(j=1;j<=n-i;j++)
    {
      printf(" ");
    }
    for(j=1;j<=2*i-1;j++)
    {
      char ch=(char)a;
      printf("%c", ch);
      a++;
    }
    printf("\n");
  }
  return 0;
}