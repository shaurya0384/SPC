#include<stdio.h>

int main()
{
  int accountnumber;
  float withdrawl_amount;
  printf("Enter account number: ");
  scanf("%d", &accountnumber);

  printf("Enter amount u want to withdrawl: ");
  scanf("%f", &withdrawl_amount);

  printf("Transaction details: \n");
  printf("Account number: %d\n", accountnumber);
  printf("Amount withdrawl: %f", withdrawl_amount);
  return 0;


}