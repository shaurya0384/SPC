#include <stdio.h>

int main()
{
  int x1, x2, x3, y1, y2, y3;
  printf("enter all six points: ");
  scanf("%d%d%d%d%d%d", &x1, &y1, &x2, &y2, &x3, &y3);

  double m1, m2;
  m1 = (y2 - y1) / (x2 - x1);
  m2 = (y3 - y2) / (x3 - x2);

  if (m1 == m2)
  {
    printf("Slope 1: %f\n", m1);
    printf("Slope 2: %f\n\n", m2);

    printf("Points are collinear");
  }
  else
  {
    printf("Slope 1: %f\n", m1);
    printf("Slope 2: %f\n\n", m2);

    printf("Points are not collinear");
  }
}