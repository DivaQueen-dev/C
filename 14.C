#include <stdio.h>
#include <conio.h>
void add(int a,int b);
void  main()
{   clrscr();
  add(3,4);
  getch();
}
  void add(int a,int b)
  {
     int x= a+b;
     add(a,b);
     add(a+1,b);
   printf("%d",x);

    }