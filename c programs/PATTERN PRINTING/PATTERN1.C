#include<stdio.h>
int main()
{
  int i,j;
  for(i=1;i<=3;i++)// responsible for number of rows;
  {
    for(j=1;j<=5;j++) // responsible for number of columns
    {
      printf("*");
    }
    printf("\n");
  }
  return 0;
}