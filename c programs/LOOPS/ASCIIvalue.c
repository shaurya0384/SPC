#include<stdio.h>

int main()
{
  int i=65;
  while(i<=90)
  {
    char ch=(char)i;
    printf("%d: %c\n", i,ch);
    i++;
  }

  // for(int a=1;a<=26;a++)
  // {
  //   printf("%c\n", i);
  //   i++;
  // }
  return 0;
  
}