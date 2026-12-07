#include<stdio.h>
int main()
{
  int num;
  printf("enter number: ");
  scanf("%d", &num);

  if(num%5==0)
  {
    printf("Number divisible by 5");
  }
  else 
  {
    printf("Number not divisble by 5");

  }
  return 0;
}