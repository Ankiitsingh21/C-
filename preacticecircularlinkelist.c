#include<stdio.h>
#include<stdlib.h>
struct Node 
{
    int data;
    struct Node *next;
};
struct Node *insertatindex(struct Node *head ,int data ,int index)
{
     if(index<0)
    {
        printf("Invalid Index");
        return head;
    }
    struct Node *newnode=(struct Node*)malloc(sizeof(struct Node));
    newnode->data=data;
    //struct Node *current = head;
    if(index == 0 )
    {
        if(head == NULL)
        {
            newnode->next = newnode;
            head = newnode;
        }
        else
        {
          struct Node *current = head;
        while( current->next!= head)
        {
          current=current->next;
        }
        current->next=newnode;
        newnode->next=head;
        head = newnode;
        //return newnode;
        }
    }
    else
    {
        int i=0;
        struct Node *current = head;
        while(i<index-1 && current->next!= head)
        {
          current=current->next;
          i++;
        }
        if(current->next == head)
        {
            printf("Index out of bounds\n");
            free(newnode);
            return head;
        }
        newnode->next=current->next;
        current->next=newnode;
    }
    return head;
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
struct Node *deleteatindex(struct Node *head ,int index)
{
    if(index<0)
    {
        printf("Invalid Index");
        return head;
    }
    if(head == NULL)
    {
        printf("Linked list is empty\n");
    }
    if(index == 0)
    {
       struct Node *temp =head;
       struct Node *current = head;
       while(current->next != head)
       {
        current=current->next;
       }
       if(current==head)
       {
        head = NULL;
       }
       else
       {
        head = head->next;
        current->next=head;
       }
       free(temp);
    }
    else
    {
        int i=0;
        struct Node *current = head;
        struct Node *prev = NULL;
        while(i<index && current->next != head)
        {
            prev = current;
            current=current->next;
            i++;
        }
        if(current==head)
        {
            printf("Index out of bounds\n");
            return head;
        }
        prev -> next= current->next;
        free(current);
    }
    return head;
}
void traversal(struct Node *head)
{
    struct Node *current = head;
    do
     {
        printf("Elements : %d\n",current -> data);
        current = current ->next;
     }
     while(current != head);
    
    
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
     last -> next = head;
     traversal(head);
     printf("Enter data to insert & at which index\n");
     int data,index;
    scanf("%d%d",&data,&index);
    head = insertatindex(head,data,index);
    traversal(head);
    int dlt;
    printf("Enter index to delete\n");
    scanf("%d",&dlt);
    head = deleteatindex(head,dlt);
    traversal(head);
    int target;
     printf("Enter element to search\n");
     scanf("%d",&target);
     search(head,target);
    return 0;
}