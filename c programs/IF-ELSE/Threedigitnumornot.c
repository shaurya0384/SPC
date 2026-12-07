#include<stdio.h>

int main()
{
  int num;
  printf("enter number: ");
  scanf("%d", &num);

  if(num>99 && num<1000)
  {
    printf("Its a three digit number");
  }
  else
  {
    printf("Not a three digit number");
  }
  return 0;
}