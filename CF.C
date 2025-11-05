












#include <stdio.h>
#include <conio.h>
#include <string.h>
#include <ctype.h>
int main()
{
char a[30];int *asc;
clrscr();
printf("enter a string");
scanf("%s",&a);
asc=&a;

 if((*asc>=97)||(*asc<=122))
 {

    strupr(a);
    printf("%s",a);
    }
    else
    {
       if((*asc>=65)||(*asc>=90))
       {
       printf("%s",strlwr(a));
       }
       }

       getch();
       return 0;
       }