#include<stdio.h>

int main()
{
  int marks;
  printf("Enter marks out of 100: ");
  scanf("%d", &marks);

  if(marks>=90)
  {
    printf("A grade");
  }
  else if(marks>=80 && marks<90)

  {
    printf("B grade");
  }
  else if(marks>=70 && marks<80)
  {
    printf("C grade");
  }
  else if(marks>=60 && marks<70)
  {
    printf("D grade");
  }
  else if(marks>=50 && marks<60)
  {
    printf("E grade");
  }
  else if(marks>0 && marks<50){
    printf("Fail");
  }
  else{
    printf("Invalid marks");
  }

  return 0;

}