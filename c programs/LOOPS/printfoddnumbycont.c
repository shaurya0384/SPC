#include<stdio.h>

int main()
{
  int n;
  printf("Enter last number till u wants to print: ");
  scanf("%d", &n);

  for(int i=1;i<=n;i++)
  {
    if(i%2==0)  // even number condition;
    {
      continue;   // skip even numbers;

    }
    printf("%d ", i);
  }

  return 0;
}