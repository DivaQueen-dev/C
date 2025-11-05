#include <stdio.h>
#include <conio.h>
int main()
{
 int h,m,s;
 int d=1000;
 clrscr();
 printf("\nenter time:");
 scanf("%d%d%d",&h,&m,&s);
 if(h>12||m>60||s>60)
 {
     printf("\nerror");
  }
  else
  {
  while(1)   //for infinite loop
  {
    s++;
    if(s>59)
    {
     m++;
     s=0;
     }
     if(m>59)
     {
      h++;
      m=0;
      }
      if(h>12)
      {
       h=1;
       }
       printf("\nclock:");
       printf("%02d:%02d:%02d",h,m,s);
       delay(d);
       system("cls");
       }
       }
       getch();
       return 0;
       }

































































































































