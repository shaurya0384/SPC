#include<stdio.h>
int main()
{
  int i,j;
  for(i=1;i<=5;i++)
  {
    int d=65;
    for(j=1;j<=5-i;j++)
    {
      printf(" ");
    }
    for(j=1;j<=i;j++)
    {
      char ch=(char)d;
      printf("%c", ch);
      d++;
    }
    printf("\n");
  }
  return 0;
}