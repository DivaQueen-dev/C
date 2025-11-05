#include <stdio.h>
#include <conio.h>
void enqueue(int x);
void dequeue();
void display();
struct node
{
 int info;
 struct node *next;
 } *rear=NULL ;
  int value,choice;
void main()
{
 clrscr();

 while(1)
 {
  printf("\nenter choice:");
  scanf("%d",&choice);
  switch(choice)
  {
   case 1:  printf("\nenter :");
	    scanf("%d",&value);
	   enqueue(value);
	    break;
  case 2:
	    dequeue();
	     break;
 case 3:
	 display();
	 break;
 case 4:
	exit(0);
 default:
	 printf("\ninvalid");
	 break;
	 }
	 }
	 }
 void enqueue(int value)
 {
  struct node *ptr;
  ptr=(struct node*)malloc(sizeof(struct node));
  if(ptr==NULL)
  {
   printf("'\noverflow");
   return;
   }
   ptr->info=value;
   if(rear==NULL)
   {
    rear=ptr;
    ptr->next=ptr;
    }
    else
    {
     ptr->next=rear->next;
     rear->next=ptr;
     rear=ptr;
     }
     printf("\nvalue inserted");
   }
   void dequeue()
   {
   struct node *ptr;
    if(rear==NULL)
    {
     printf("\underflow");
     return;
     }
     if(rear->next==rear)
     {
      ptr=rear;
      rear=NULL;
      }
      else
      {
       ptr=rear->next;
       rear->next=rear->next->next;
       }
       printf("\n%d deleted",ptr->info);
      }
      void display()
      {
       struct node *p;
       if(rear==NULL)
       {
	printf("\nempty ");
	return;
	}
	p=rear->next;
	 printf("\nqueue is:");
	 do
	 {
	  printf("\n%d",p->info);
	  p=p->next;
	  }while(p!=rear->next);
       }




































































































































