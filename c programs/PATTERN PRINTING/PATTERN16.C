#include<stdio.h>

int main()
{
  int i,j,a;
  

  for(i=1;i<=4;i++)
  {
    if(i%2==0)a=0;
    else a=1;
    for(j=1;j<=i;j++)
    {
      printf("%d ", a);
      if(a==1)
      {
        a=0;
      }
      else{
        a=1;
      }

    }
    printf("\n");
  }
  return 0;
}