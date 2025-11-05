#include <stdio.h>
#include <conio.h>
int main()
{
int a[30],i,j,k,s; clrscr();
printf("enter size of the array:");
scanf("%d",&s);
printf("\n enter elements in array:");
for(i=0;i<s;i++)
scanf("%d",&a[i]);
for(i=0;i<s;i++)
{
 for(j=i+1;j<s;j++)
 {
   if(a[i]==a[j])
   {
     for(k=j;k<s-1;k++)
     {
      a[k]=a[k+1];
      }
     s--;
     j--;
     }
   }
 }
 printf("\n elements after deleting duplicate elements:\n");
 for(i=0;i<s;i++)
 {
  printf("%d\t",a[i]);
  }
  getch();
  return 0;
  }