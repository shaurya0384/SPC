#include<stdio.h>
int main()
{
  // int n;
  // printf("Enter number: ");
  // scanf("%d", &n);

  
  int remainder;
  

  // while(n!=0)
  // {
  //   remainder=n%10;
  //   sum=sum+remainder*remainder*remainder;
  //   n=n/10;

  // }

  // if(sum==original)
  // {
  //   printf("Armstrong number");
  // }
  // else{
  //   printf("Number is not armstrong");
  // }

  for(int i=1;i<=500;i++)
  {
    int original=i;
    int temp=i;
    
    int sum=0;
    while(temp!=0)
    {
    remainder=temp%10;
    sum=sum+remainder*remainder*remainder;
    temp=temp/10;

    

    }
    

    if(original==sum)
    {
      printf("%d\n", original);
    }

    

}
  return 0;
}