#include<stdio.h>
#include<stdlib.h>
struct Node
{
    struct Node *prev;
    int data;
    struct Node *next;
};
struct Node *insertatindex(struct Node *head,int data ,int index)
{
    if(index<0)
    {
        printf("Invalid Index");
        return head;
    }
    struct Node *newnode = (struct Node*)malloc(sizeof(struct Node));
    newnode->data=data;
    if(index == 0)
    {
      newnode->prev=NULL;
      newnode->next=head;
      head->prev=newnode;
      return newnode;
    }
    else
    {
      int i=0;
      struct Node *current =head;
      while(i<index-1 && current !=  NULL)
      {
         current = current -> next;
         i++;
      }
      if(current == NULL)
      {
        printf("Index out of bounds\n");
        return head;
      }
      newnode -> next =current->next;
      newnode ->prev = current;
      current->next = newnode;
      return head;
    }
}
struct Node *deleteatindex(struct Node *head ,int index)
{
        struct Node *prev=NULL;
      struct Node *current = head;
    if(index<0)
    {
        printf("Invalid Index");
        return head;
    }
    if(head->next == NULL)
    {
      printf("Linked list is empty\n");
      return head;
    }
    if(index == 0)
    {
      //struct Node *temp =head;
      head = head->next;
      free(current);
      return head;
    }
    else
    {
      int i=0;
      while(i<index && current != NULL)
      {
        prev = current;
        current= current->next;
        i++;
      }
       if(current==NULL)
        {
            printf("Invalid index index exceeds the length\n");
            return head;
        }
       if(prev != NULL)
       prev->next=current->next;
       if(current->next != NULL)
       current->next->prev=prev;
       free(current);
       return head;

    }
}
int  search(struct Node *head , int target)
{
    int index =0;
    struct Node *current = head;
    while(current != NULL)
    {
      if(current -> data == target)
      {
        printf("%d found at index : %d \n",target,index);
        return 1;
      }
      current = current -> next;
      index++; 
    }
    printf("%d Not Found ",target);
    return -1;
}
void traversal(struct Node *head)
{
    struct Node *current = head;
    while(current != NULL)
    {
        printf("Elements: %d \n",current->data);
        current = current -> next;
    }
}
int main()
{
    struct Node *head =(struct Node*)malloc(sizeof(struct Node));
    struct Node *first=(struct Node*)malloc(sizeof(struct Node));
    struct Node *last =(struct Node*)malloc(sizeof(struct Node));
    head ->prev=NULL;
    head ->data=7;
    head ->next=first;
    first ->prev=head;
    first ->data=5;
    first ->next=last;
    last ->prev=first;
    last ->data=8;
    last ->next=NULL;
    traversal(head);
    int data,index;
    printf("Enter data to insert & at which index\n");
    scanf("%d%d",&data,&index);
    head = insertatindex(head,data,index);
    traversal(head);
    printf("Enter index to delete\n");
     scanf("%d",&index);
     head = deleteatindex(head,index);
     traversal(head);
     int target;
     printf("Enter element to search\n");
     scanf("%d",&target);
     search(head,target);

    return 0;
}