#include<stdio.h>
int main()
{
  for(int i=1;i<=5;i++)
  {
    int a=1;
    if(i>=4)
    {
      a=i;
    }
    for(int j=1;j<=i;j++)
    {
      printf("%d", a);
      if(i<=3)
      {
         a++;
      }
      else{
        a--;
      }
      
    }
    printf("\n");
  }
}