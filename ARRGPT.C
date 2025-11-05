#include <stdio.h>
#include <conio.h>
int main()
{
 int a[10],i,j,s,n=0,sum=0;
 clrscr();
 printf("enter size:");
 scanf("%d",&s);
 for(i=0;i<s;i++)
 {
  scanf("%d",&a[i]);
  }
  for(i=0;i<s;i++)
  {

    if(a[i]%2==0)
    {
      sum=sum+a[i];
      }
      }
      for(i=0;i<s;i++)
      {

      if(a[i]%2!=0)
      {
       n=n+a[i];
       }
   }

      printf("sum of even numbers :%d",sum);
      printf("\nsum of odd numbers:%d",n);
      getch();
      return 0;
      }