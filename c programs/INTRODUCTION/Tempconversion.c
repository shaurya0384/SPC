#include<stdio.h>

int main()
{
  float celcius;
  printf("Enter temp in celcius: ");
  scanf("%f", &celcius);

  float fahrenheit=((9*celcius)/5)+32;

  printf("Temperature in fahrenheit: %f", fahrenheit);

  return 0;
}