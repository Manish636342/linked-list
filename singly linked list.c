#include<stdio.h>
#include<stdlib.h>
#define NULL 0
struct student
{
  char sname[30];
  int rno;
  float marks;
  struct student *next;
};
main()
{
  struct student *p,*head;
  struct student * insert_at_front(struct student *head,struct student *p);
  struct student * insert_at_end(struct student *head,struct student *p);
  struct student * delete_at_front(struct student *head);
  struct student * delete_at_end(struct student *head);
  void display(struct student *head);
  int ch;
  head=NULL;
  while(1)
  {
  printf("1--insert a node at the front\n");
  printf("2--insert a node at the end\n");
  printf("3--delete a node at the front\n");
  printf("4--delete a node at the end\n");
  printf("5--display\n");
  printf("6--exit\n");

  printf("enter your choice\n");
  scanf("%d",&ch);
  if(ch==1)
  {
    p=(struct student *)malloc(sizeof(struct student));
    if(p==NULL)
      printf("memory allocation failed\n");
    else
    {
     printf("enter name rno and marks\n");
     scanf("%s%d%f",&p->sname,&p->rno,&p->marks);
     head=insert_at_front(head,p);
    }

  }
  else if(ch==2)
  {
    p=(struct student *)malloc(sizeof(struct student));
    if(p==NULL)
      printf("memory allocation failed\n");
    else
    {
     printf("enter name rno and marks\n");
     scanf("%s%d%f",&p->sname,&p->rno,&p->marks);
     head=insert_at_end(head,p);
    }
  }

  else if(ch==3)
  {
    if(head==NULL)
      printf("SLL is empty\n");
    else
    {
      head=delete_at_front(head);
    }
  }
  else if(ch==4)
  {
    if(head==NULL)
      printf("SLL is empty\n");
    else
    {
      head=delete_at_end(head);
    }
  }
  else if(ch==5)
  {
    display(head);
  }
  else if(ch==6)
  {
     exit(0);
  }
  else
  {
    printf("invalid choice\n");
  }
  }
}
 struct student * insert_at_front(struct student *head,struct student *p)
 {
   if(head==NULL)
   {
     head=p;
     p->next=NULL;
   }
   else
   {
     p->next=head;
     head=p;
   }
   return(head);
 }
struct student * insert_at_end(struct student *head,struct student *p)
 {
     struct student *temp;
   if(head==NULL)
   {
     head=p;
     p->next=NULL;
   }
   else
   {
     temp=head;
     while(temp->next!=NULL)
     {
       temp=temp->next;
     }
     temp->next=p;
     p->next=NULL;
   }
   return(head);
 }

 struct student * delete_at_front(struct student *head)
 {
   struct student *temp;
   printf("student deleted is\n");
   if(head->next==NULL)
   {
     printf("name=%s  rno=%d   marks=%f\n",head->sname,head->rno,head->marks);
     free(head);
     head=NULL;
   }
   else
   {
     temp=head;
     head=head->next;
     printf("name=%s  rno=%d   marks=%f\n",temp->sname,temp->rno,temp->marks);
     free(temp);
   }
   return(head);
 }

struct student * delete_at_end(struct student *head)
 {
   struct student *temp1,*temp2;
   printf("student deleted is\n");
   if(head->next==NULL)
   {
     printf("name=%s  rno=%d   marks=%f\n",head->sname,head->rno,head->marks);
     free(head);
     head=NULL;
   }
   else
   {
     temp1=head;
     while(temp1->next!=NULL)
     {
       temp2=temp1;
       temp1=temp1->next;
     }
     printf("name=%s  rno=%d   marks=%f\n",temp1->sname,temp1->rno,temp1->marks);
     free(temp1);
     temp2->next=NULL;
   }
   return(head);
 }

  void display(struct student *head)
  {
    struct student *temp;
    if(head==NULL)
    {
      printf("SLL is empty\n");
    }
    else
    {
      temp=head;
      printf("the students in the SLL are\n");
      while(temp!=NULL)
      {
        printf("name=%s rno=%d marks=%f\n",temp->sname,temp->rno, temp->marks);

     temp=temp->next;
      }
    }
  }
