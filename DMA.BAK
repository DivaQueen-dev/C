#include <stdio.h>
#include <conio.h>
#include <stdlib.h>
int main()
{
  int *ptr,i,j,count=0, *arr;
  clrscr();
  ptr=(int*)malloc (5*sizeof(int)); //memory for 5  integers assigning 2 bytes
  if( ptr!=NULL)
  {
   for(i=0;i<5;i++)
   {
  *(ptr+i)= i;

  printf("%d",*(ptr+i));

  }
  }
  arr=(int*)calloc(10,sizeof(int));
  for(i=0;i<10;i++)
  {
  scanf("%d",arr+i);
  count=count+*(arr+i);
  }
			  //memory for 10 elements
    printf("sum=%d",count);
  getch();
  return 0;
  }

































































































































