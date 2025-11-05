//binary search//
#include <stdio.h>
#include <conio.h>
int main()
{
 int l,h,key,n,i,a[20],f,m;
 clrscr();
 printf("enter:");
 scanf("%d",&n);
 printf("\nenter elements:");
 for(i=0;i<n;i++)
 {
   scanf("%d",&a[i]);
   }
   printf("\nenter key element:");
   scanf("%d",&key);
   l=0;
   h=n-1;
   while(l<=h)
   {
    m=(l+h)/2;
     if(key==a[m])
     {
       printf("%d is position of key",m);
	f=1;
	break;
	}
	else if(key<a[m])
	{
	   h=m-1;
	   }
	   else if(key>a[m])
	   {
	     l=m+1;
	     }
	}
	if(f==1)
	{
	printf("\nkey element is found");
	}
	getch();
	return 0;
	}

































































































































