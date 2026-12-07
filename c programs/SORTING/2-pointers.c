#include<stdio.h>
int main()
{
  int arr[]={1,2,3,4,5,8,9,10};

  int target=8;
  for(int i=0,j=target-1;i<j;)
  {
     if(arr[i]+arr[j]==target)
     {
      printf("(%d,%d)", arr[i],arr[j]);
      break;
     }
     else if(arr[i]+arr[j]>target)
     {
      j--;
     }
    else if(arr[i]+arr[j]<target)
     {
      i++;
     }
  }
}