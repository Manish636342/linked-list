#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#define NULL 0

struct participant
{
    char name[30];
    char gender;
    int regno;
    struct participant *next;
};

struct participant * insert_at_end(struct participant *head, struct participant *p);
void display(struct participant *head);
void display_laptop_winners(struct participant *head);
struct participant * delete_before_smartwatch(struct participant *head);

int main()
{
    struct participant *p, *head;
    head = NULL;
    int choice;

    while(1)
    {
        printf("\n1--Add participant\n");
        printf("2--Display all participants\n");
        printf("3--Display LAPTOP winners\n");
        printf("4--Remove participant before first SMART WATCH winner\n");
        printf("5--Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        if(choice == 1)
        {
            p = (struct participant *)malloc(sizeof(struct participant));
            if(p == NULL)
            {
                printf("Memory allocation failed\n");
                continue;
            }
            printf("Enter name, gender (m/f), registration number: ");
            scanf("%s %c %d", p->name, &p->gender, &p->regno);
            head = insert_at_end(head, p);
        }
        else if(choice == 2)
        {
            display(head);
        }
        else if(choice == 3)
        {
            display_laptop_winners(head);
        }
        else if(choice == 4)
        {
            head = delete_before_smartwatch(head);
        }
        else if(choice == 5)
        {
            exit(0);
        }
        else
        {
            printf("Invalid choice\n");
        }
    }
}

struct participant * insert_at_end(struct participant *head, struct participant *p)
{
    struct participant *temp;
    p->next = NULL;
    if(head == NULL)
    {
        head = p;
    }
    else
    {
        temp = head;
        while(temp->next != NULL)
            temp = temp->next;
        temp->next = p;
         p->next = NULL;
    }
    return head;
}

void display(struct participant *head)
{
    struct participant *temp = head;
    if(temp == NULL)
    {
        printf("No participants\n");
        return;
    }
    printf("\nAll participants:\n");
    while(temp != NULL)
    {
        printf("Name: %s Gender: %c RegNo: %d", temp->name, temp->gender, temp->regno);
        if(temp->regno %5 == 0 && temp->regno %7==0 )
            printf(" -> LAPTOP");
        else if(temp->regno % 7 == 0)
            printf(" -> SMART WATCH");
        printf("\n");
        temp = temp->next;
    }
}

void display_laptop_winners(struct participant *head)
{
    struct participant *temp = head;
    int found = 0;
    printf("\nLAPTOP winners:\n");
    while(temp != NULL)
    {
        if(temp->regno % 35 == 0)
        {
            printf("Name: %s Gender: %c RegNo: %d\n", temp->name, temp->gender, temp->regno);
            found = 1;
        }
        temp = temp->next;
    }
    if(!found)
        printf("No LAPTOP winners\n");
}

struct participant * delete_before_smartwatch(struct participant *head)
{
    if(head == NULL || head->next == NULL)
    {
        printf("No participant to delete\n");
        return;
    }
}
