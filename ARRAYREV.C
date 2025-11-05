#include <stdio.h>
#include <conio.h>
int main()
{
 int a[20],i;
 clrscr();
 printf("enter size :");
 scanf("%d",&s);
 printf("\n enter elements:");
 for(i=0;i<s;i++)
 {
  scanf("%d",&a[i]);
  }
   printf("\n reverse elements:");

  for(i=s-1;i>=0;i--)
  {
    printf("%d\t",a[i]);
    }

     getch();
     return 0;
     }