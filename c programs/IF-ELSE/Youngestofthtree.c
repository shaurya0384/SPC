#include <stdio.h>

int main()
{
  int ageR, ageS, ageA;
  printf("Enter age of three boys: ");
  scanf("%d%d%d", &ageR, &ageS, &ageA);

  if (ageR < ageS && ageR < ageA)
  {
    printf("Ram is youngest");
  }
  else if (ageS < ageR && ageS < ageA)
  {
    printf("Shyam is youngest");
  }
  else
  {
    printf("Ajay is youngest");
  }

  return 0;
}