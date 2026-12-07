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
    remainder=n%10;  // % sign gives the last digit of a number and stores it into variable named as ramiander|| ex: 123%10:- 3;
    sum=sum+remainder;
    n=n/10;  // / sign removes the last digit from the numbver ex: if the number is 123 then after 123/10 it will become 12;
  }

  printf("Sum of digits in (%d)= %d", original,sum);
  return 0;
}
