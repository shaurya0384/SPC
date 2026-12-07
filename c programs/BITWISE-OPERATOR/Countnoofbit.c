#include<stdio.h>
int main()
{
int n;
scanf("%d", &n);
 int count=0;
// while(n!=0)
// {
  
//   if(n%2!=0)
//   {
//      count++;
//   }
//   n=n/2;
// }
// printf("No of set bits: %d", count);

while(n!=0)
{
  if(n&1)
  {
    count++;
  }
  n=n>>1;
}
printf("No of set bits: %d", count);


return 0;
}