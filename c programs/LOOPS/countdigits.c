#include<stdio.h>
int main()
{
  int n;
  printf("Enter number: ");
  scanf("%d", &n);

  int count=0;
  int original=n;

  while(n!=0)
  {
    n=n/10;
    count++;

  }
  if(count==0)
  {
    count=1;
  }
  printf("Number of digits in (%d) : %d", original,count);
  return 0;
}