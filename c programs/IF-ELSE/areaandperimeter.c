#include<stdio.h>
int main()
{
  int length,breadth;
  printf("Enter length: ");
  scanf("%d", &length);

  printf("Enter breadth: ");
  scanf("%d", &breadth);

  int area=length*breadth;
  int perimeter=2*(length+breadth);

  if(area>perimeter)
  {
    printf("Area: %dsq.m\n", area);
    printf("Perimeter: %dm\n\n", perimeter);

    printf("Area is greater than perimeter");
  }
  else if(perimeter>area)
  {
     printf("Area: %dsq.m\n", area);
    printf("Perimeter: %dm\n\n", perimeter);

    printf("Perimeter is greater than area");
  }
  else{
    printf("Both are same");
  }
  return 0;


}