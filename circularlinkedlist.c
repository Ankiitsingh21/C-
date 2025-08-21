#include<stdio.h>
#include<stdlib.h>
struct Node
{
    int data;
    struct Node *next;
};
void traversal(struct Node *head)
{
    struct Node *current = head;
    do
    {
        printf("Elements : %d\n",current->data);
        current= current->next;
    }while(current!=head);
}
struct Node *insertatindex(struct Node *head , int data , int index)
{
    if(index<0)
  {
    printf("Invalid Index\n");
    return head;
  }
  struct Node *newnode;
  newnode= (struct Node*)malloc(sizeof(struct Node));
  newnode ->data = data;
  if(index==0)
  {
     struct Node *current =head -> next;
     while(current!=head)
     {
       current = current ->next; 
     }
     current -> next = newnode;
     newnode -> next = head;
     return newnode;
  }
  struct Node *current = head;
  for(int i=0;i<index-1;i++)
  {
    if(current -> next == head)
    {
      printf("Index out of bounds\n");
      return head;
    }
    current = current -> next;
  }
  newnode ->next = current ->next;
  current -> next = newnode;
  return head;
}
struct Node *deleteatindex(struct Node *head, int index)
{
  if(index<0)
  {
    printf("Invalid Index\n");
    return head;
  }
  if(head == NULL)
  {
    printf("Empty linked list\n");
    return head;
  }
  if(index == 0)
  {
    struct Node *temp = head;
    struct Node *current = head;
    while (current->next != head) 
    {
        current = current->next;
    }
    if (current == head) 
    {
        head = NULL;
    } 
    else 
    {
        head = head->next;
        current->next = head;
    }
    free(temp);
    return head;
  }
  else
  {
    struct Node *current = head;
    struct Node *prev = NULL;
    int i=0;
    while(i<index)
    {
      if(current->next == head)
      {
        printf("Index exceeds the length\n");
        return head;
      }
      prev = current;
      current = current ->next;
      i++;
    }
    prev -> next = current -> next;
    free(current);
    return head;
  }
}
int main()
{
    struct Node *head= NULL;
    struct Node *first= NULL;
    struct Node *last= NULL;
    head = (struct Node*)malloc(sizeof(struct Node));
    first = (struct Node*)malloc(sizeof(struct Node));
    last = (struct Node*)malloc(sizeof(struct Node));
    head->data = 7;
    head->next = first;
    first->data = 43;
    first->next = last;
    last->data = 14;
    last->next = head;
    traversal(head);
    int index,data;
    printf("Enter data to insert at index\n");
    scanf("%d%d",&data,&index);
    head = insertatindex(head,data,index);
    traversal(head);
    int dlt;
    printf("Enter index to delete\n");
    scanf("%d",&dlt);
    head = deleteatindex(head,dlt);
    traversal(head);
    return 0;
}