#include<stdio.h>

int main()
{
  float englishmarks, mathsmarks, csmarks;
  printf("Enter marks of english: ");
  scanf("%f", &englishmarks);

  printf("Enter marks of maths: ");
  scanf("%f", &mathsmarks);

  printf("Enter marks of computerscience: ");
  scanf("%f", &csmarks);
  float totalmarks= englishmarks+mathsmarks+csmarks;
  float average=(totalmarks)/3;
  
  printf("Total marks: %f\n", totalmarks);
  printf("Average: %.2f", average);
  return 0;
}