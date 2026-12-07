#include<stdio.h>

int main()
{
  char fullname[50];
  int rollno;
  int age;
  char course[50];

  printf("Enter your name: ");
  fgets(fullname, sizeof(fullname), stdin);

  printf("Enter roll number: ");
  scanf("%d", &rollno);

  printf("Enter age: ");
  scanf("%d", &age);

  printf("Enter course name: ");
  fgets(course, sizeof(course), stdin);

  printf("Name: ");
  puts(fullname);
  
  printf("Rollno: %d\n", rollno);
  printf("Age: %d\n", age);
  printf("Course name: ");
  puts(course);

  return 0;
  




}