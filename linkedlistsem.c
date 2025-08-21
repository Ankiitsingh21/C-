#include<stdio.h>
#include<stdlib.h>
struct Node
{
    int data;
    struct Node * next;
};
struct Node*insertatanyindex(struct Node *head,int element,int position)
{
    struct Node *newnode=(struct Node*)malloc(sizeof(struct Node));
    newnode->data=element;
    if(position==0)
    {
        newnode->next=head;
        return newnode;
    }
    int i=0;
    struct Node *current=head;
    while(i<position-1 && current!= NULL)
    {
        current=current->next;
        i++;
    }
    if(current==NULL)
    {
        printf("Index Exceeds the length");
    }
    newnode->next=current->next;
    current->next=newnode;
    return head;
}
struct Node *deletenode(struct Node * head,int index)
{
   if(index==0)
   {
    struct Node*temp=head;
    head=head->next;
    free(temp);
    return head;
   }
   else
   {
    struct Node *current=head;
    struct Node *prev=NULL;
    int i=0;
    while(i<index && current!= NULL)
    {
        prev=current;
        i++;
        current=current->next;
    }
    prev->next=current->next;
    free(current);
   }
   return head;
}
void traversal(struct Node *head)
{
    struct Node *current=head;
    while(current!=NULL)
    {
        printf("%d ",current->data);
        current=current->next;
    }
}
int main()
{
    struct Node *head= NULL;
    struct Node *node1= NULL;
    struct Node *node2= NULL;
    struct Node *node3=NULL;
    head=(struct Node*)malloc(sizeof(struct Node));
    node1=(struct Node*)malloc(sizeof(struct Node));
    node2=(struct Node*)malloc(sizeof(struct Node));
    node3=(struct Node*)malloc(sizeof(struct Node));
    head->data=1;
    head->next=node1;
    node1->data=2;
    node1->next=node2;
    node2->data=3;
    node2->next=node3;
    node3->data=4;
    node3->next=NULL;
    traversal(head);
    head=insertatanyindex(head,85,3);
    printf("\n");
    traversal(head);
    head=deletenode(head,3);
    printf("\n");
    traversal(head);
    return 0;
}