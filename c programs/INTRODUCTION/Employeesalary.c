#include<stdio.h>

int main()
{
  char name[50];
  float basic_salary, hra,da,gross_salary;
  printf("Enter name: ");
  fgets(name, sizeof(name), stdin);


  printf("Enter basic salary: ");
  scanf("%f", &basic_salary);

  printf("Enter hra: ");
  scanf("%f", &hra);

  printf("Enter da: ");
  scanf("%f", &da);

  gross_salary=basic_salary+hra+da;

  printf(" Total salary: %.2f", gross_salary);
  return 0;
}