#include<stdio.h>
#include<stdlib.h>
#define NULL 0
#include<string.h>
struct student
{
  char sname[30];
  int rno;
  float marks;
  struct student *next;
  struct student *prev;

};
int main()
{
  struct student *p,*head;
  struct student * insert_at_front(struct student *head,struct student *p);
  struct student * insert_at_end(struct student *head,struct student *p);
  struct student * delete_at_front(struct student *head);
  struct student * delete_at_end(struct student *head);
  void display_at_backard(struct student *head);
  int count_students(struct student *head);

  void counts(struct student *head ,int roll);
  void count_studentname(struct student *head, char nam[]);
  struct student * search_rno_delete(struct student *head,int roll);
  struct student * search_name_delete(struct student *head,char nam);
  struct student * insert_at_pos(struct student *head,struct student *p,int pos);
  struct student * delete_at_pos(struct student *head,struct student *p,int pos);
  int ch,c,roll,pos;
  char nam[100];
  head=NULL;
  while(1)
  {
  printf("1--insert a node at the front\n");
  printf("2--insert a node at the end\n");
  printf("3--delete a node at the front\n");
  printf("4--delete a node at the end\n");
  printf("5--display at backward\n");
  printf("6--exit\n");
  printf("7--count nodes\n");
  printf("8-- check whether any student has entered roll no.\n");
  printf("9-- check whether any student has entered name\n");
  printf("10--search and delete the details of studdent with entered roll no.\n");
  printf("11--search and delete the details of studdent with entered n\n");
  printf("12--enter a new node at entered position\n");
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
    display_at_backward(head);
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
          c=count_students(head);
          printf("no. of students=%d\n",c);
      }
  }
  else if(ch==8)
  {
     if(head==NULL)
      {
          printf("SLL is empty\n");
      }
      else
      {
          printf("enter the roll no.\n");
          scanf("%d",&roll);
          counts(head ,roll);
      }
  }
  else if (ch==9)
  {
      if(head==NULL)
      {
          printf("SLL is empty\n");
      }
      else
      {
          printf("enter the to find name\n");
           gets(nam);
           gets(nam);
          count_studentname(head,nam);
      }
  }
  else if(ch==10)
  {
      if(head==NULL)
      {
           printf("SLL is empty\n");
      }
      else
      {
          printf("enter the roll no.\n");
          scanf("%d",&roll);
          head=search_rno_delete(head,roll);
      }
  }
  else if(ch==11)
  {
      if(head==NULL)
      {
           printf("SLL is empty\n");
      }
      else
      {
          printf("enter the name to find\n");
          gets(nam);
          gets(nam);
          head=search_name_delete(head,roll);
      }
  }
  else if(ch==12)
  {
      c=count_students(head);
      printf("enter the position\n");
      scanf("%d",&pos);
      if(pos>=1 && pos<=c+1)
      {
          p=(struct student *)malloc(sizeof(struct student));
          printf("enter name rno and marks\n");
          scanf("%s%d%f",&p->sname,&p->rno,&p->marks);
          if(pos==1)
          {
              head=insert_at_front(head,p);
          }
          else if(pos==c+1)
          {
              head=insert_at_end(head,p);
          }
          else
          {
              head=insert_at_pos(head,p,pos);
          }
      }
      else
      {
          printf("invalid position\n");
      }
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

     p->next=NULL;
     p->prev=NULL;

     head=p;
   }
   else
   {
     p->next=head;
     p->prev=NULL;
     head->prev=p;
     head=p;
   }
   return(head);
 }
struct student * insert_at_end(struct student *head,struct student *p)
 {
     struct student *temp;
   if(head==NULL)
   {
     p->next=NULL;
     p->prev=NULL;
     head=p;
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
     p->prev=temp;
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
     head->next=head;
     printf("name=%s  rno=%d   marks=%f\n",temp->sname,temp->rno,temp->marks);
     free(temp);
     head->prev=NULL;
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
       temp1=temp1->next;
     }
     temp2=temp1->prev;
     printf("name=%s  rno=%d   marks=%f\n",temp1->sname,temp1->rno,temp1->marks);
     free(temp1);
     temp2->next==NULL;
   }
   return(head);
   }

  void display_at_backward(struct student *head)
  {
    struct student *temp;
    if(head==NULL)
    {
     printf("dLL is empty\n");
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
      printf("same in reverse order\n");
      temp=head;
      while(temp->next!=NULL)
      {
          temp=temp->next;
          printf("name=%s rno=%d marks =%f",temp->sname,temp->rno,temp->marks);
      }
      while(temp!=NULL)
      {
       printf("name=%s rno=%d marks =%f",temp->sname,temp->rno,temp->marks);
       temp=temp->prev;
      }

    }

  }

  int count_students(struct student *head)
  {
      int count=0;
      struct student *temp;
      temp=head;
      while(temp!=NULL)
      {
          count++;
          temp=temp->next;
      }
      return(count);
  }
   void counts(struct student *head ,int roll)
   {
       struct student *temp;
       int found=0;
       temp=head;
       while(temp!=NULL)
       {
           if(temp->rno==roll)
           {
               found=1;
               printf("name=%s\nroll=%d\nmarks=%f\n",temp->sname,temp->rno,temp->marks);
           }
           temp=temp->next;
       }
        if(!found)
        printf("\nstudent not found\n");
   }

   void count_studentname(struct student *head, char nam[])
   {
       struct student *temp;
       int found=0;
       temp=head;
       while(temp!=NULL)
       {
           if(strcmp(temp->sname,nam)==0)
           {
               found=1;
               printf("name=%s\nroll=%d\nmarks=%f\n",temp->sname,temp->rno,temp->marks);
           }
           temp=temp->next;
       }
        if(!found)
        printf("student not found\n");
   }
  struct student * search_rno_delete(struct student *head,int roll)
  {
      struct student *temp1,*temp2;
      if(head->next==NULL)
      {
          if(head->rno==roll)
          {
              printf("student found\n");
              printf("name=%s\nroll=%d\nmarks=%f\n",head->sname,head->rno,head->marks);
              free(head);
              head=NULL;
          }
          else
          {
              printf("student not found\n");
          }
      }
      else
      {
          temp1=head;
          while(temp1!=NULL)
          {
              if(temp1->rno==roll)
              {
                  printf("student found\n");
                  printf("name=%s\nroll=%d\nmarks=%f\n",temp1->sname,temp1->rno,temp1->marks);
              }
              if(temp1==head)
              {
                  head=head->next;
                  free(temp1);
              }
              else
              {
                  temp2->next=temp1->next;
                  free(temp1);
              }
              temp2=temp1;
              temp1=temp1->next;
          }
      }
      return(head);
  }
 struct student * search_name_delete(struct student *head,char nam)
  {
    struct student *temp1,*temp2;
      if(head->next==NULL)
      {
          if(head->sname==nam)
          {
              printf("student found\n");
              printf("name=%s\nroll=%d\nmarks=%f\n",head->sname,head->rno,head->marks);
              free(head);
              head=NULL;
          }
          else
          {
              printf("student not found\n");
          }
      }
      else
      {
          temp1=head;
          while(temp1!=NULL)
          {
              if(temp1->sname==nam)
              {
                  printf("student found\n");
                  printf("name=%s\nroll=%d\nmarks=%f\n",temp1->sname,temp1->rno,temp1->marks);
              }
              if(temp1==head)
              {
                  head=head->next;
                  free(temp1);
              }
              else
              {
                  temp2->next=temp1->next;
                  free(temp1);
              }
              temp2=temp1;
              temp1=temp1->next;
          }
      }
      return(head);
  }
  struct student * insert_at_pos(struct student *head,struct student *p,int pos)
  {
      int np=1;
      struct student *temp1,*temp2;
      temp1=head;
      while(np<pos)
      {
          temp2=temp1;
          temp1=temp1->next;
          np++;
      }
      temp2->next=p;
      p->next=temp1;
      return(head);
  }
