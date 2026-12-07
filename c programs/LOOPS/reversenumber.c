#include<stdio.h>

int main()
{
  int n;
  printf("Enter number: ");
  scanf("%d", &n);

  int original=n;
  int reverse=0;
  int rem;

  while(n!=0)
  {
    rem=n%10;
    reverse=reverse*10+rem;
    n=n/10;

  }

  printf("Reverse of (%d): %d",original,reverse);
  return 0;
}