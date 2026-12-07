#include<stdio.h>

int main()
{
  char name[100];
  float originalprice;
  float discount;

  printf("Enter name of product: ");
  fgets(name, sizeof(name), stdin);

  printf("Enter original price of product: ");
  scanf("%f", &originalprice);

  printf("Enter discount: ");
  scanf("%f", &discount);

  float finalprice=originalprice-((discount/100)*originalprice);
  printf("Discount: %.2f\n", (discount/100)*originalprice);
  printf("Final price after discount: %.2f", finalprice);

  
}