#include <stdio.h>
#include <conio.h>
int asc(int a[10],int n);
int main()
{
  int num[10],d;
  clrscr();
  asc(num,d);
  getch();
  return 0;
  }
  int asc(int a[10],int n)
  {
    int i,j,temp;
    printf("enter :");
    scanf("%d",&n);
    printf("enter vaues:");
    for(i=0;i<n;i++)
    {
   scanf("%d",&a[i]);
   }
    for(i=0;i<n;i++)
    {
     for(j=i+1;j<n;j++)
     {
	if(a[i]>a[j])
	{
	temp=a[j];
	a[j]=a[i];
	a[i]=temp;
	}
	}
	}
	for(i=0;i<n;i++)
	{
	  printf("\t%d",a[i]);
	  }
	 return;
	 }