#include<stdio.h>

int main()
{
  int n,remainder;
  printf("enter number: ");
  scanf("%d", &n);
  int sum=0;
  int original=n;

  while(n!=0)
  {
    remainder=n%10;
    if(remainder%2==0)
    {
      sum=sum+remainder;

    }
    
    n=n/10;
  }

  printf("Sum of even digits in (%d)= %d", original,sum);
  return 0;
}
