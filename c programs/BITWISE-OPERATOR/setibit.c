#include<stdio.h>
int main()
{
  int n,i;
  printf("Enter number: ");
  scanf("%d", &n);

  printf("Enter which bit u wants to set: ");
  scanf("%d", &i);

  n=n&(~(1<<i));

  printf("%d", n);
  return 0;
  
}