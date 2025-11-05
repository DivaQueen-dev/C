#include <stdio.h>
#include <conio.h>
int add(int a,int b);
int  main()
{ clrscr();
 add(3,4);
 getch();
 return 0;
 }
 int add(int a, int b)
 {
   int c;
   c=a+b;
   printf("%d",c);
   return c;
   }