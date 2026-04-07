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
   int count(struct student *head);
  int ch,C;
  head=NULL;
  while(1)
  {
  printf("1--insert a node at the front\n");
  printf("2--insert a node at the end\n");
  printf("3--delete a node at the front\n");
  printf("4--delete a node at the end\n");
  printf("5--display\n");
  printf("6--exit\n");
  printf("7--Count no. of Nodes\n");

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
      printf("CSLL is empty\n");
    else
    {
      head=delete_at_front(head);
    }
  }
  else if(ch==4)
  {
    if(head==NULL)
      printf("CSLL is empty\n");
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




 else if(ch==7)
  {
      if(head==NULL)
      {
          printf("SLL is empty\n");

      }
      else
      {
        int c=count_Student(head);
        printf("The number of students are %d\n",c);
      }
  }
}
 struct student * insert_at_front(struct student *head,struct student *p)
 {
     struct student *temp;
   if(head==NULL)
   {
     head=p;
     head->next=head;
   }
   else
   {
       temp=head;
       while(temp->next!=head)
       {
           temp=temp->next;
       }
       temp->next=p;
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
     head->next=head;
   }
   else
   {
       temp=head;
       while(temp->next!=head)
       {
           temp=temp->next;
       }
       temp->next=p;
       p->next=head;
   }
   return(head);
 }

 struct student * delete_at_front(struct student *head)
 {
   struct student *temp;
   printf("student deleted is\n");
   if(head->next==head)
   {
     printf("name=%s  rno=%d   marks=%f\n",head->sname,head->rno,head->marks);
     free(head);
     head=NULL;
   }
   else
   {
     temp=head;
     while(temp->next!=head)
     {
         temp=temp->next;
     }
     temp->next=head->next;
     printf("name=%s  rno=%d   marks=%f\n",head->sname,head->rno,head->marks);
     free(head);
     head=temp->next;
   }
   return(head);
 }

struct student * delete_at_end(struct student *head)
 {
   struct student *temp1,*temp2;
   printf("student deleted is\n");
   if(head->next==head)
   {
     printf("name=%s  rno=%d   marks=%f\n",head->sname,head->rno,head->marks);
     free(head);
     head=NULL;
   }
   else
   {
     temp1=head;
     while(temp1->next!=head)
     {
       temp2=temp1;
       temp1=temp1->next;
     }
     printf("name=%s  rno=%d   marks=%f\n",temp1->sname,temp1->rno,temp1->marks);
     free(temp1);
     temp2->next=head;
   }
   return(head);
 }

  void display(struct student *head)
  {
    struct student *temp;
    if(head==NULL)
    {
      printf("CSLL is empty\n");
    }
    else
    {
        if(head->next==head)
        {
            printf("name=%s rno=%d marks=%f\n",head->sname,head->rno, head->marks);
        }
        else
        {
            temp=head;
            while(temp->next!=head)
            {
                printf("name=%s  rno=%d   marks=%f\n",temp->sname,temp->rno,temp->marks);
                temp=temp->next;
            }
             printf("name=%s  rno=%d   marks=%f\n",temp->sname,temp->rno,temp->marks);
        }
        int count(struct student *head)
  {
      int count=0;
      struct student *temp;
      temp=head;
      while(temp!=head)
      {
          count++;
          temp=temp->next;
      }
      return(count)}
  ;
  }
      }


  }

