#include<stdio.h>

int main()
{
  int n;
  printf("Enter number: ");
  scanf("%d", &n);

  // (condition)?(output you want if the condition is true):(Output u want if the condition is false);
  

  (n%2==0)?printf("Even number"):printf("Odd number");

  return 0;
}