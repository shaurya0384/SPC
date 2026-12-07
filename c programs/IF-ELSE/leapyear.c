#include<stdio.h>
int main()
{
  int year;
  printf("enter year: ");
  scanf("%d", &year);

  if(year%4==0)
  {
    printf("Its a leap year");
  }
  else{
    printf("Not a leap year");
  }

  return 0;
}