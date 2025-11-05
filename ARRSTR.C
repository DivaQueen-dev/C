#include <stdio.h>
#include <conio.h>
struct student
{
   int pin;
   int marks[3];
   float perc;
   char name[20];
   }s[10],*top;

   int main()
   {
     int i,j,total;
     clrscr();
     for(i=0;i<5;i++)
     {
      printf("\nenter %d student details:",i+1);
      printf("enter student pin :");
      scanf("%d",&s[i].pin);
      printf("\n enter name of the student :");
      scanf("%s",&s[i].name);
      total=0;
      for(j=0;j<3;j++)
      {
	printf("\n enter marks for subject %d for student %d",j+1,i+1);
	scanf("%d",&s[i].marks[j]);
	total =total+s[i].marks[j];
	}
	s[i].perc=(float)total/300*100;
	 printf("%.2f -percentage of student",s[i].perc);
	 }
	top=&s[0];
	for(i=0;i<5;i++)
	{
	  if(s[i].perc> top->perc)
	  {
	     top=&s[i];
	     }
	     }

      printf("\ntopper is %s, %d-pin, with %.2lf percetage",top->name,top->pin,top->perc);
       getch();
       return 0;
       }

