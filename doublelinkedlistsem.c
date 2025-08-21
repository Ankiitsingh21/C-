#include<stdio.h>
#include<stdlib.h>
struct Node
{
    int data;
    struct Node *prev;
    struct Node*next;
};
struct Node*insertatanyindex(struct Node*head,int data,int index)
{
    if(index<0)
    {
        printf("Invalid index");
        return head;
    }
    struct Node*newnode=(struct Node*)malloc(sizeof(struct Node));
    newnode->data=data;
    if(index==0)
    {
        newnode->prev=NULL;
       head->prev=newnode;
       newnode->next=head;
       return newnode;
    }
    else
    {
        int i=0;
        struct Node*current =head;
        while(current!=NULL && i<index-1)
        {
            current=current->next;
            i++;
        }
        if(current==NULL)
        {
            printf("Entered index EXceeds the length");
            return head;
        }
        newnode->next=current->next;
        newnode->prev=current;
        current->next=newnode;
    }
    return head;
}
struct Node*deleteatanyindex(struct Node*head,int index)
{
    if(index<0)
    {
        printf("Invalid index");
    }
    if(index==0)
    {
        struct Node*temp=head;
        head->next->prev=NULL;
        head=head->next;
        free(temp);
        return head;
    
    }
    else
    {
        int i=0;
        struct Node*current=head;
        //struct Node*prev=NULL;
        while(i<index && current!=NULL)
        {
            i++;
            //prev=current;
            current=current->next;
        }
        if(current==NULL)
        {
           printf("Index Exceeds the length");
           return head;
        }
        if(current->prev!=NULL)
        {
            current->prev->next=current->next;
        }
        if(current->next!=NULL)
        {
            current->next->prev=current->prev;
        }
        free(current);
        return head;
    }
}
void traversal(struct Node *head)
{
    printf("\n");
    struct Node * current = head;
    while(current != NULL)
    {
        printf("%d ",current->data);
        current=current->next;
    }
}
int main()
{
    struct Node *head=(struct Node*)malloc(sizeof(struct Node));
    struct Node *node1=(struct Node*)malloc(sizeof(struct Node));
    struct Node *node2=(struct Node*)malloc(sizeof(struct Node));
    struct Node *node3=(struct Node*)malloc(sizeof(struct Node));
    struct Node *node4=(struct Node*)malloc(sizeof(struct Node));
    head->data=1;
    head->prev=NULL;
    head->next=node1;
    node1->data=2;
    node1->prev=head;
    node1->next=node2;
    node2->data=3;
    node2->prev=node1;
    node2->next=node3;
    node3->data=4;
    node3->prev=node2;
    node3->next=node4;
    node4->data=5;
    node4->prev=node3;
    node4->next=NULL;
    traversal(head);
    printf("\nEnter Element to insert at any position\n");
    int data,index;
    scanf("%d%d",&data,&index);
    head=insertatanyindex(head,data,index);
    traversal(head);
    printf("\nEnter  Element index delete at any position\n");
    int dlt;
    scanf("%d",&dlt);
    head=deleteatanyindex(head,dlt);
    traversal(head);
    return 0;
}