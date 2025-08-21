#include<stdio.h>
#include<stdlib.h>
struct Node
{
    int data;
    struct Node *next;
};
struct Node *insertatindex(struct Node *head , int data , int index)
{
  if(index<0)
  {
    printf("Invalid Index\n");
    return head;
  }
  struct Node *newnode;
  newnode = (struct Node*)malloc(sizeof(struct Node));
  struct Node * current = head;
  newnode ->data = data;
  if(index==0)
  {
    //newnode->data=data;
    newnode->next = head;
    return newnode;
  }
  else
  {
    int i=0;
    while(i<index-1 && current != NULL)
    {
        current=current->next;
        i++;
    }
    if(current==NULL)
    {
        printf("Invalid indexx INdex Exceeds the length");
    }
    //newnode -> data = data;
    newnode->next=current->next;
    current->next=newnode;
    return head;
  }
}
struct Node *deleteatindex(struct Node *head,int index)
{
    if(index<0)
    {
        printf("Invalid index \n ");
        return head;
    }
    if(head == NULL)
    {
        printf("linked list is empty");
        return head;
    }
    if(index == 0)
    {
        struct Node *temp = head;
        head = head->next;
        free(temp);
        return head;
    }
    else 
    {
        struct Node *current =head;
        struct Node *prev = NULL;
        int i=0;
        while(i<index && current!= NULL)
        {
            prev = current;
            current = current -> next ;
            i++;
        }
        if(current== NULL)
        {
            printf("Index Exceeds the length\n");
            return head;
        }
        prev -> next= current -> next;
        free(current);
        return head;
        
    }
}
void traversal(struct Node *head)
{
   struct Node *current = head;
   while(current != NULL)
   {
    printf("Element : %d\n",current->data);
    current= current->next;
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
    head->data= 7;
    head->next = first;
    first->data = 43;
    first->next = last;
    last->data = 14;
    last->next = NULL;
    traversal(head);
    head = insertatindex(head,67,2);
    printf("After inserting \n");
    traversal(head);
    head = deleteatindex(head,1);
    traversal(head);
    return 0;
}