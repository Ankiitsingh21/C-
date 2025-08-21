#include<stdio.h>
#include<stdlib.h>
struct Node
{
     struct Node *prev;
     int data;
     struct Node *next;
};
struct Node *insertatindex(struct Node *head,int data, int index)
{
    if(index<0)
    {
        printf("Invalid Index\n");
        return head;
    }
    struct Node *newnode ;
    newnode = (struct Node*)malloc(sizeof(struct Node));
    struct Node *current = head;
    newnode -> data = data;
    if(index == 0)
    {
        newnode->prev = NULL;
        newnode->next = head;
        head->prev=newnode;
        return newnode;
    }
    else
    {
     int i=0;
     while(i<index-1 && current != NULL)
     {
       current = current -> next;
       i++;
     }
        if(current == NULL)
       {
        printf("Index exxceed the length \n");
        return head;
       }
     newnode ->next = current->next;
     newnode ->prev =current;
     current->next = newnode;
     return head;
    }
}
struct Node *deleteatindex(struct Node *head ,int index)
{
    if(index<0)
    {
        printf("Invalid Index\n");
        return head;
    }
    if(head->next == NULL)
    {
        printf("Linked list is empty\n");
    }
    struct Node *current = head;
    struct Node *prev = NULL;
    for(int i=0;i<index;i++)
    {
        prev = current;
        current = current-> next;
        i++;
    }
            if(current==NULL)
        {
            printf("Invalid index index exceeds the length\n");
            return head;
        }
        if (prev != NULL)
        prev->next = current->next;
     if (current->next != NULL)
        current->next->prev = prev;
     if (index == 0)
        head = current->next;
     free(current);
        return head;
}
void traversal(struct Node *head)
{
    struct Node *current = head;
    while(current != NULL)
    {
        printf("Elements : %d \n",current-> data);
        current = current -> next;
    }
}
int main()
{ 
    struct Node *head = NULL;
    struct Node *first = NULL;
    struct Node *second = NULL;
    struct Node *last = NULL;
    head = (struct Node*)malloc(sizeof(struct Node));
    first = (struct Node*)malloc(sizeof(struct Node));
    second = (struct Node*)malloc(sizeof(struct Node));
    last = (struct Node*)malloc(sizeof(struct Node));
    head ->prev = NULL;
    head -> data = 7;
    head ->next = first;
    first->prev = head;
    first-> data = 8;
    first->next = second;
    second->prev = first;
    second-> data = 14;
    second->next = last;
    last ->prev = second;
    last -> data = 13;
    last ->next = NULL;
    traversal(head);
    head = insertatindex(head,56,2);
    printf("After inserting \n");
    traversal(head);
    head = deleteatindex(head ,2);
    printf("After deleting\n");
    traversal(head);
    return 0;
}