// #include<stdio.h>
// int main()
// {
//   int i,j;
//   for(i=5;i>=1;i--)
//   {
//     for(j=1;j<=5-i;j++)
//     {
//       printf(" ");
//     }
//     for(int k=i;k>=1;k--)
//     {
      
//     printf("*");
//        if(k<=i)        //to avoid space at the end of 1st line we used this condition.....
//        {
//          printf(" ");
//        }
//     }
//     printf("\n");
//   }
//   return 0;
// }

// #include<stdio.h>
// int main()
// {
//   for(int i=1;i<=4;i++)
//   {
//     for(int j=1;j<=i;j++)
//     {
//       printf("* ");
//     }
//     printf("\n");
//   }
//   return 0;
// }

// #include<stdio.h>
// int main()
// {

//   int i,j;
//   int a=1;
//   for(int i=1;i<=4;i++)
//   {
//     for(j=1;j<=i;j++)
//     {
//       printf("%d ", a);
      
//       a++;
//     }
//     printf("\n");
//   }
//   return 0;
// }

// #include<stdio.h>
// int main()
// {
//   int n;
//   printf("Enter number of rows: ");
//   scanf("%d", &n);

//   int i,j;
//   for(i=1;i<=n;i++)
//   {
//     for(j=1;j<=i;j++)
//     {
//       printf("%d", i);
//       if(j<i)
//       {
//         printf(" ");
//       }
//     }
    
//     printf("\n");
//   }
//   return 0;
// }

// #include<stdio.h>
// int main()
// {
//   int i,j,n;
//   printf("Enter number of rows: ");
//   scanf("%d", &n);

//   for(i=n;i>=1;i--)
//   {
//     for(j=1;j<=i;j++)
//     {
//       printf("%d", j);
//     }
//     printf("\n");
//   }
//   return 0;
// }

// #include<stdio.h>
// int main()
// {
//   int i,j,n;
//   printf("Enter number of rows: ");
//   scanf("%d", &n);

//   for(i=n;i>=1;i--)
//   {
//     for(j=1;j<=n-i;j++)
//     {
//       printf(" ");
//     }
//     for(j=1;j<=2*i-1;j++)
//     {
//       printf("*");
//     //    if(j<(2*i-1))
//     //  {
//     //      printf(" ");
//     //    }
//     }
    
    
//     printf("\n");
//   }
//   return 0;
// }


// #include<stdio.h>
// int main()
// {
//   int i,j,n;
//   printf("Enter numbe of rows: ");
//   scanf("%d", &n);
//   for(int i=1;i<=n;i++)
//   {
//     for(j=1;j<=n-i;j++)
//     {
//       printf(" ");
//     }
//     for(j=1;j<=2*i-1;j++)
//     {
//       printf("*");
//     }
//     printf("\n");
//   }

//   for(i=n;i>=1;i--)
//   {
//     for(j=1;j<=n-i;j++)
//     {
//       printf(" ");
//     }
//     for(j=1;j<=2*i-1;j++)
//     {
//       printf("*");
//     }
//     printf("\n");
//   }
//   return 0;
// }

// #include<stdio.h>
// int main()
// {
//   int i,j,n;
//   printf("Enter number of rows: ");
//   scanf("%d", &n);
  

//   for(int i=1;i<=n;i++)
//   {
//     int a;
//     if(i%2!=0)
//     {
//       a=1;
//     }
//     else{
//       a=0;
//     }
//     for(j=1;j<=i;j++)
//     {
//       printf("%d", a);
//       if(a==1)
//       {
//         a=0;
//       }
//       else{
//         a=1;
//       }
//       if(j<i)
//       {
//         printf(" ");
//       }
//     }
//     printf("\n");
//   }
//   return 0;
// }


//  first half of butterfly;


// #include<stdio.h>
// int main()
// {
//   int i,j,n;
//   printf("Enter number of rows: ");
//   scanf("%d", &n);

//   int a=2*(n-1);

//   for(i=1;i<=n;i++)
//   { 
//     // numbers
//     for(j=1;j<=i;j++)
//     {
//       printf("%d", j);
//     }

//     // spaces
//     for(j=1;j<=a;j++)
//     {
//       printf(" ");
//     }




//     // numbers

//     for(j=i;j>=1;j--)
//     {
//       printf("%d", j);
//     }
//     a=a-2;
//     printf("\n");

    
//   }
//   return 0;
// }


// #include<stdio.h>
// int main()
// {
//   int i,j,n;
//   int a=1;
//   printf("Enter number of rows: ");
//   scanf("%d", &n);

//   for(int i=1;i<=n;i++)
//   {
//     for(j=1;j<=i;j++)
//     {
//       printf("%d ", a);
//       a++;
//     }
//     printf("\n");
//   }
//   return 0;

// }


// #include<stdio.h>
// int main()
// {
//   int i,j,n;
  
//   printf("Enter number of rows: ");
//   scanf("%d", &n);

//   for(int i=n;i>=1;i--)
//   {
//     int a=65;
//     for(j=1;j<=i;j++)
//     {
//       char ch=(char)a;

//       printf("%c ", ch);
//       a++;
//     }
//     printf("\n");
//   }
//   return 0;

// }



// #include<stdio.h>
// int main()
// {
//   int i,j,n;
//   int a=65;
//   printf("Enter number of rows: ");
//   scanf("%d", &n);

//   for(int i=1;i<=n;i++)
//   {
    
//     for(j=1;j<=i;j++)
//     {
//       char ch=(char)a;

//       printf("%c ", ch);
      
//     }
//     a++;
//     printf("\n");
//   }
//   return 0;

// }


// #include<stdio.h>
// int main()
// {
//   int i,j,n;
//   printf("Enter number of rows: ");
//   scanf("%d", &n);

//   for(int i=1;i<=n;i++)
//   {
//     for(j=1;j<=n;j++)
//     {
//       if(i==1||j==1||i==n||j==n)
//       {
//         printf("* ");  // for equal space give one space after *
//       }
      
//       else{
//         printf("  ");  // for equal space give two spaces in printf....
//       }
//     }
//     printf("\n");
//   }
//   return 0;
// }


// #include<stdio.h>
// int main()
// {
//   int i,j,n;
  
//    printf("Enter number of rows: ");
//    scanf("%d", &n);

//    for(i=1;i<=n;i++)
//    {
//     for(j=1;j<=n-i;j++)
//     {
//       printf(" ");
//     }
//     for(j=1;j<=2*i-1;j++)
//     { 
//       if(j==1||i==n||j==2*i-1)  // try to print any problem in terms of i,j and then try to make its logic or derive formula from there......
//       {
//         printf("*");
//       }
//       else{
//         printf(" ");
//       }
//     }
//     printf("\n");
//    }
//   return 0;
// }


// #include<stdio.h>
// int main()
// {
//   int i,j,n;
//   printf("Enter number of rows: ");
//   scanf("%d",&n);

//   for(i=1;i<=n;i++)
//   {
//     for(j=1;j<=n-i;j++)
//     {
//       printf(" ");
//     }
//     for(j=1;j<=2*i-1;j++)
//     {
//       if(j==1||j==2*i-1||(i==n &&(j==1||j==2*i-1)))
//       printf("*");
//       else{
//         printf(" ");
//       }
//     }
//      printf("\n");
//   }
  
//   int k,l;
//   for(k=n;k>=1;k--)
//   {
//     for(l=1;l<=n-k;l++)
//     {
//       printf(" ");
//     }
//     for(l=1;l<=2*k-1;l++)
//     { 
//       if(l==1||l==2*k-1||(k==n &&(l==1||l==2*k-1)))
//       printf("*");
//       else{
//         printf(" ");
//       }
//     }
//     printf("\n");
//   }
//   return 0;

// }


// #include<stdio.h>
// int main()
// {
//   int i,j,n;
//   printf("Enter n: ");
//   scanf("%d", &n);
//   for(int i=1;i<=n;i++)
//   {
//     for(j=1;j<=n-i;j++)
//     {
//       printf(" ");
//     }
//     for(j=1;j<=2*i-1;j++)
//     {
//       if(j==1||j==(2*i-1)||(i==n))
//       {
//         printf("*");
//       }
//       else
//       printf(" ");
//     }
//     printf("\n");
//   }
//   int u,v;
//   for(u=n;u>=1;u--)
//   {
//     for(v=1;v<=n-u;v++)
//     {
//       printf(" ");
//     }
//     for(v=1;v<=2*u-1;v++)
//     {
//       if(v==(2*u-1)||v==1||u==n)
//       {
//         printf("*");
//       }
//       else{
//         printf(" ");
//       }
//     }
//     printf("\n");
//   }
//   return 0;
// }

// #include<stdio.h>
// int main()
// {
//   int i,j,n;
//   printf("Enter number of rows: ");
//   scanf("%d", &n);
//   for(i=1;i<=n;i++)
//   {
//     for(j=1;j<=n;j++)
//     {
//       if(i==1||i==n||j==(n/2))
//       printf("*");
//       else{
//         printf(" ");
//       }
//     }
//     printf("\n");
//   }
//   return 0;
// }

// #include<stdio.h>
// int main()
// {
//   int i,j,n;
//   printf("Enter number of rows: ");
//   scanf("%d", &n);
//   for(i=1;i<=n;i++)
//   {
//     int a=1;
//     int b=i-1;
//     for(j=1;j<=n-i;j++)
//     {
//       printf(" ");
//     }
//     for(j=1;j<=i;j++)
//     {
//       printf("%d", a);
//       a++;
//     }
//     for(int k=1;k<=i-1;k++)
//     {
//       printf("%d", b);
//       b--;
//     }
//     printf("\n");
//   }
//   return 0;
// }

// #include<stdio.h>
// int main()
// {
//   int i,j,n;
//   printf("Enter number of rows: ");
//   scanf("%d", &n);

//   int a=1;

//   for(int i=n;i>=1;i--)
//   {
    
//     for(j=1;j<=n-i;j++)
//     {
//       printf(" ");
      
//     }
//     for(j=1;j<=i;j++)
//     {
//       printf("%d", a);
//     }
//     printf("\n");
//     a++;
//   }
//   return 0;
// }

#include<stdio.h>

int main()
{
  int i,j,n;
  printf("Enter number of rows: ");
  scanf("%d", &n);

  for(i=1;i<=n;i++)
  {
    int a=1;
    int b=i-1;
    for(j=1;j<=n-i;j++)
    {
      printf(" ");
    }
    for(j=1;j<=i;j++)
    {
      printf("%d", a);
      a++;
    }
    for(int k=1;k<=i-1;k++)
    {
      printf("%d", b);
      b--;
    }

    printf("\n");

  }
  return 0;
}



  

