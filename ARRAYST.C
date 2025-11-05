#include <stdio.h>
#include <conio.h>
struct student
{
   int pin;
   char name[10];
   float marks;
   }s[10];

   void main()
   {
     int i;
     for(i=0;i<5;i++)
     {
      printf("\nenter %d student details:",i+1);
      printf("enter student pin :");
      scanf("%d",&s[i].pin);

      printf("\n enter marks of the student:");
      scanf("%f",&s[i].marks);
      }
      for(i=0;i<5;i++)
      {
       printf("\n student %d pin is %d",i+1,s[i].pin);
       printf("\n student name: %s",s[i].name);
       printf("\n  student marks:%f",s[i].marks);
       }
       getch();
       }


































































































































