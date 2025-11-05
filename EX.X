#include <stdio.h>
#include <conio.h>
#include <stdlib.h>
int main()
{
  FILE *fp;
  char ch[20];
  clrscr();
  fp=fopen("ab.c","w");
  fprintf(fp,"hello world\n");
  fclose(fp);
  fp=fopen("ab.c");
  while(fgets(ch,100,fp)!=NULL)
  {
   printf("%s",ch);
   }
   fclose(fp);
   return 0;
   }


































































































































