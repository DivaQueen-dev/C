#include <stdio.h>
#include <conio.h>
int main()
{
  FILE *fp;
  char ch[20];
  clrscr();
  fp=fopen("w.txt","w");
  fprintf(fp,"hello world\n");
    fprintf(fp,"test case\n");
  fclose(fp);
  fp=fopen("w.txt","r");
  while(fgets(ch,100,fp)!=NULL)
  {
   printf("%s",ch);
   }
   fclose(fp);

   getch();
   return 0;
   }


































































































































