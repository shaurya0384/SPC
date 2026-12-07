#include<stdio.h>

int main()
{
  int i,n;
  printf("Enter number: ");
  scanf("%d", &n);

  for(i=1;i<=n;i++)
  {
    if(i%2==0)
    printf("%d ", i);
  }

  // for(i=0;i<=n;i=i+2)
  // {
    
  //   printf("%d ", i);
  // }
  return 0;
  
}