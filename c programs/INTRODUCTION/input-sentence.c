#include<stdio.h>

int main()
{
  char myword[100];
  printf("Enter string: ");
  // scanf("%[^\n]", &myword);
  // scanf("%2[^\n]", &myword);
  // scanf("%s", &myword);

  // gets(myword);
  fgets(myword, sizeof(myword), stdin); // 1. variable; 2. sizeofvariable; 3.stdin;
  printf("You have entered: ");
  puts(myword);
  return 0;

}