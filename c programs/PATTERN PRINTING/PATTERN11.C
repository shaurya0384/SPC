#include<stdio.h>

int main()
{
  int i,j;
  for(i=1;i<=5;i++)
  {
    int d=65;
    int a=1;
    for(j=1;j<=i;j++)
    {
      if(i%2==0)
      {
        char ch=(char)d;
        printf("%c ", ch);
        d++;
      }
      else{
        printf("%d ", a);
        a++;
      }
    }
    printf("\n");
  }
  return 0;

}

