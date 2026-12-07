#include<stdio.h>

int main()
{
  char name[100];
  printf("Enter name: ");
  fgets(name, sizeof(name), stdin );

  printf("You have entered: ");
  puts(name);
}