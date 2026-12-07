#include<stdio.h>

int main()
{
  char productname[50];
  float quantity;
  float price_per_item;
  float totalbill;

  printf("Enter productname: ");
  fgets(productname, sizeof(productname), stdin);

  printf("Enter quantity of items: ");
  scanf("%f", &quantity);

  printf("Enter price per item: ");
  scanf("%f", &price_per_item);

  printf("Total bill: %f", quantity*price_per_item);
  return 0;



}