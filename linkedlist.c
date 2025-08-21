#include<stdio.h>
#include<stdlib.h>
struct Node
{
  int data;
  struct Node *next;
};
//inserting in linked list;
struct Node  *insertionatindex(struct Node *head , int data ,int index)
{
    if(index<0)
    {
        printf("Invalid index: %d\n",index);
        return head;
    }
    struct Node *newnode ;
    newnode = (struct Node*)malloc(sizeof(struct Node));
    struct Node *current = head;
    if(index==0)
    {
        newnode->data=data;
        newnode->next=head;
        return newnode;
    }
    else
    {
        int i=0;
        //for accesing the index ;
        while(i<index-1 && current != NULL)
        {
            current=current->next;
            i++;
        }
        if(current==NULL)
        {
            printf("Index Exceeed the length \n");
            return head;
        }
        newnode -> data = data;
        newnode -> next = current -> next;
        current -> next = newnode;
        return head;
    }
}
//delete at index;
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
//search in linked list;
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
//traversal in linked list;
void traversal(struct Node *current)
{
    //struct Node *current;
    while(current!=NULL)
    {
        printf( " Elements : %d \n",current->data);
        //printf( " node adress : %d \n",current->next);
        current=current->next;
    }
}
int main()
{
    //allocating memory;
   struct Node *head = (struct Node*)malloc(sizeof(struct Node));
   struct Node *first = (struct Node*)malloc(sizeof(struct Node));
   struct Node *last = (struct Node*)malloc(sizeof(struct Node));
   //assigning vale in nodes;
   head->data =7;
   head->next=first;
   //assigning vale in nodes;
   first->data=69;
   first->next=last;
   //assigning vale in nodes;
   last->data=143;
   last->next=NULL;
   //Display element;
   traversal(head);
   //Insert Elemenets;
   int data ,index;
   printf("Enter data to insert & Index\n");
   scanf("%d %d",&data,&index);
   head = insertionatindex(head , data , index);
   printf("After Inserting\n");
   traversal(head);
   //deleting elements;
   int dlt;
   printf("Enter index to delete\n");
   scanf("%d",&dlt);
   printf("After deleting\n");
   head = deleteatindex(head,dlt);
   traversal(head);
   //searching Elements
   search(head,4);
   //if(result )
   return 0;
}