#include<stdio.h>

int main()
{
  char name[100];
  int age;
  float percentage;

  printf("Enter name: ");
  fgets(name, sizeof(name), stdin);

  printf("Enter age: ");
  scanf("%d", &age);

  printf("Enter percentage: ");
  scanf("%f", &percentage);

  printf("Name: %s\n", name);
  printf("Age: %d\n", age);
  printf("Percentage: %f", percentage);

  return 0;
}