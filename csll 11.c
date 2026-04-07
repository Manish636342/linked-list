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
int main()
{
    int ch,c;
    int pos;
  struct student *p,*head;
  struct student * insert_at_front(struct student *head,struct student *p);
  struct student * insert_at_end(struct student *head,struct student *p);
  struct student * delete_at_front(struct student *head);
  struct student * delete_at_end(struct student *head);
  int count(struct student *head);
  void display(struct student *head);
  struct student * insert_at_pos(struct student *head,struct student *p,int pos);
  struct student * delete_at_pos(struct student *head,int pos);



  head=NULL;
  while(1)
  {
  printf("1--insert a node at the front\n");
  printf("2--insert a node at the end\n");
  printf("3--delete a node at the front\n");
  printf("4--delete a node at the end\n");
  printf("5--display\n");
  printf("6--exit\n");
  printf("7--count the number of student details\n");
  printf("8--insert at given position\n");
    printf("9--delete at given position\n");
    printf("10--delete at kth position\n");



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
      printf("CSLL is empty\n");
      else
    {
        c=count(head);
        printf("no of students=%d\n",c);

    }
  }
  else if(ch==8)
  {

      c=count(head);
      printf("Enter the position\n");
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
              else{
                head=insert_at_pos(head,p,pos);
              }
      }

  }
  else if(ch==9)
  {
       c=count(head);
      printf("Enter the position\n");
      scanf("%d",&pos);
      if(pos>=1 && pos<=c)
      {

              if(pos==1)
              {
                  head=delete_at_front(head);
              }
              else if(pos==c)
              {
                  head=delete_at_end(head);

              }
              else{
                head=delete_at_pos(head,pos);
              }
      }

  }
  else if(ch==10)
  {
      if(pos>=1 && pos<=c)
      {

              if(pos==1)
              {
                  head=delete_at_front(head);
              }
              else if(pos==c)
              {
                  head=delete_at_end(head);

              }
              else{
                head=delete_at_pos(head,pos);
              }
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
      }
  }

int count(struct student *head)
   {
        int count=0;
        struct student *temp;
        temp=head;
        while(temp->next!=head)
        {
            count++;
            temp=temp->next;
        }
        return(count+1);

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
struct student * delete_at_pos(struct student *head,int pos)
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
    printf("student deleted\n");
    printf("name=%s rollno=%d marks=%f",temp1->sname,temp1->rno,temp1->marks);
    temp2->next=temp1->next;
    free(temp1);
    return(head);
}
struct student *delete_at_kth_position(struct student *head,int pos)
{
    int np=2;
    struct student *temp1,*temp2;
    temp1=head;
    while(np<pos)
    {
        temp2=temp1;
        temp1=temp1->next;
        np++;
    }
    printf("student deleted\n");
    printf("name=%s rollno=%d marks=%f",temp1->sname,temp1->rno,temp1->marks);
    temp2->next=temp1->next;
    free(temp1);
    return(head);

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
;
