#include<stdio.h>
int main()
{
  int cp,sp;
  printf("enter costprice: ");
  scanf("%d", &cp);

  printf("enter sellingprice: ");
  scanf("%d", &sp);

  if(cp>sp)
  {
    printf("Shopkeeper is in loss\n");
    printf("Loss= %d", cp-sp);
  }

  else if(sp>cp)
  {
    printf("Shopkeeper made a profit\n");
    printf("Profit= %d", sp-cp);
  }
  else{
    printf("No profit No loss");
  }
  return 0;

}