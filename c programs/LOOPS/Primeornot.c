#include<stdio.h>

int main()
{
  int n;
  int flag=1;
  printf("enter number: ");
  scanf("%d", &n);

  if(n<=1)
  {
    
    flag=0;
  }

  for(int i=2;i<n;i++)
  {
    if(n%i==0)
    {
      
      flag=0;
      break;
    }
  }
   
  if(flag==0)
  {
    printf("Not a prime number");
  }
  else{
    printf("Its a Prime number");
  }
  return 0;
}