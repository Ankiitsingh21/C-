#include<stdio.h>
#include<stdlib.h>
struct Node
{
    int data;
    struct Node *next;
};
struct Node *insertatindex(struct Node *head,int data,int index)
{
    if(index<0)
    {
        printf("Invalid Index");
        return head;
    }
    struct Node *newnode;
    newnode =(struct Node*)malloc(sizeof(struct Node));
    struct Node *current = head;
    newnode -> data = data;
    if(index == 0)
    {
       newnode -> next = head;
       return newnode;
    }
    else
    {
     int i=0;
     while(i<index-1 && current != NULL)
     {
        current = current->next;
        i++;
     }
     if(current==NULL)
     {
        printf("Index out of bounds\n");
        return head;
     }
     newnode->next = current->next;
     current->next=newnode;
     return head;
    }
}
struct Node *deleteatindex(struct Node *head,int index)
{
     if(index<0)
    {
        printf("Invalid Index");
        return head;
    }
    if(head == NULL)
    {
        printf("linked list is empty");
        return head;
    }
    if(index == 0)
    {
        struct Node *temp =head;
        head= head->next;
        free(temp);
        return head;
    }
    else
    {
        int i=0;
        struct Node *current = head;
        struct Node *prev;
        while(i<index && current!= NULL)
        {
            prev =current;
            current = current -> next;
            i++;
        }
        if(current == NULL)
        {
            printf("Index out of bounds");
            return head;
        }
        prev -> next = current->next;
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
    while(current!= NULL)
    {
        printf("Ekements : %d\n",current->data);
        current = current->next;
    }
}
int main()
{
     struct Node *head;
     struct Node *first;
     struct Node *last;
     head = (struct Node*)malloc(sizeof(struct Node));
     first =(struct Node*)malloc(sizeof(struct Node));
     last  =(struct Node*)malloc(sizeof(struct Node));
     head ->data =9;
     head ->next=first;
     first ->data =7;
     first->next = last;
     last ->data = 18;
     last -> next = NULL;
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