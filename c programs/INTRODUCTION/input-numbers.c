#include<stdio.h>

int main()
{
  int arr[50];
  printf("Enter numbers: ");
  for(int i=0;i<10;i++)
  {
    scanf("%d", &arr[i]);
  }

  printf("Array elements are: ");
  for(int i=0;i<10;i++)
  {
    printf("%d ", arr[i]);
  }
  return 0;

}