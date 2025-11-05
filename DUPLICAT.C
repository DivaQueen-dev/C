#include <stdio.h>
#include <conio.h>
int main()
{
  int a[10],i,j,k,s;
  clrscr();
  printf("enter size of array:");
  scanf("%d",&s);
  printf("enter array elements:");
  for(i=0;i<s;i++)
  {
     scanf("%d",&a[i]);
     }
     for(i=0;i<s;i++)
     {
     for(j=i+1;j<s;j++)
     {
	if(a[i]==a[j])
	{
	   for(k=i;k<s;k++)
	   {
	      a[k]=a[k+1];
	      }
	   s--;
	   j--;
	   }
	   }
	   }
	   for(i=0;i<s;i++)
	   {
	     printf("%d\t",a[i]);
	     }
	     getch();
	     return 0;
	     }

































































































































