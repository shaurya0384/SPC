#include<stdio.h>
int main()
{
  int x,y;
  printf("Enter points: ");
  scanf("%d%d", &x,&y);

  if(x==0 && y==0)
  { 
    printf("(%d, %d)\n", x, y);
    printf("Origin");
  }
  else if(x==0 && y!=0)
  { 
    printf("(%d, %d)\n", x, y);
    printf("Points lie on y-axis");

  }
  else if(x!=0 && y==0)
  {
    printf("(%d, %d)\n", x, y);
    printf("Points lie on x-axis");

  }
  else{
     printf("(%d, %d)\n", x, y);
     printf("Points does not lie on either axis");
    
  }
  
  return 0;
}