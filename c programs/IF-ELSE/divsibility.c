#include<stdio.h>
int main()
{
  int num;
  printf("enter number:  ");
  scanf("%d", &num);

  if(num%5==0 && num%3==0)
  {
    printf("Number divisble by both 5 and 3");
  }
  else{
    printf("Number not divisble by both 5 and 3");
  }

  return 0;
}