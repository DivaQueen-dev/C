#include <stdio.h>
#include <conio.h>
int bs (int a[10],int low,int high,int key)
{
 int i,m,f;

 if(low>high)
 return -1;
 else
 {
     m=(low+high)/2;
     if(key==a[m])
     {
     return m;

	}
	else if(key<a[m])
	{
	 bs(a,low,m-1,key);
	 }
	 else if(key>a[m])
	 {
	  bs(a,m+1,high,key);
	  }
	  }
 }
 void main()
 {
    int a[20],i,n,k,x;
    clrscr();
    printf("enter:");
    scanf("%d",&n);

    printf("enter elements:");
    for(i=0;i<n;i++)
    scanf("%d",&a[i]);
    printf("enter key:");
    scanf("%d",&k);
   x= bs(a,0,n-1,k);
    if(x!=-1)
    {
    printf("\nindex is %d",x);
    printf("\nelement found");
    }
    else
    {
    printf("\nelement not found");
    }

     getch();
     }

































































































































