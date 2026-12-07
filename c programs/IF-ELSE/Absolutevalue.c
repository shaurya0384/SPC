#include<stdio.h>
int main()
{
  int num;
  printf("enter nunber: ");
  scanf("%d", &num);

  if(num>=0)
  {
    printf("Absolute value= %d", num);

  }
  else{
    printf("Absolute value= %d", (-1)*num);
  }
  return 0;
}