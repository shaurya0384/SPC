#include<stdio.h>

int main()

{
  int n,m,t=1;
  scanf("%d %d", &n,&m);
  
  for(int i=1;i<=m;i++)
  {
    t=n*i;
    printf("%d\n", t);
  }

  
  return 0;
}