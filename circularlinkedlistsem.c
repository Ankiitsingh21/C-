#include <stdio.h>
#include <stdlib.h>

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
        printf("%d ", current->data);
        current = current->next;
    } while (current != head);
}

struct Node *insertatanyindex(struct Node *head, int data, int index)
{
    struct Node *newnode = (struct Node *)malloc(sizeof(struct Node));
    newnode->data = data;

    if (index == 0)
    {
        struct Node *last = head;
        while (last->next != head)
        {
            last = last->next;
        }

        newnode->next = head;
        last->next = newnode;
        return newnode; // Update head to point to the new node
    }
    else
    {
        int i = 0;
        struct Node *current = head;
        for (int i = 0; i < index - 1; i++)
        {
            current = current->next;
        }
        newnode->next = current->next;
        current->next = newnode;
        return head; // head remains unchanged
    }
}
struct Node*dltnode(struct Node*head,int index)
{
    if(index==0)
    {
        struct Node*temp=head;
        struct Node*last=head;
        while(last->next!=NULL)
        {
          last=last->next;
        }
        head=head->next;
        last->next=head;
        free(temp);
        return head;
    }
    else
    {
        int i=0
    }
}
int main()
{
    struct Node *head = NULL;
    struct Node *node1 = NULL;
    struct Node *node2 = NULL;
    struct Node *node3 = NULL;
    head = (struct Node *)malloc(sizeof(struct Node));
    node1 = (struct Node *)malloc(sizeof(struct Node));
    node2 = (struct Node *)malloc(sizeof(struct Node));
    node3 = (struct Node *)malloc(sizeof(struct Node));
    head->data = 1;
    head->next = node1;
    node1->data = 2;
    node1->next = node2;
    node2->data = 3;
    node2->next = node3;
    node3->data = 4;
    node3->next = head;
    traversal(head);

    printf("\nEnter Element to insert at any position\n");
    int data, index;
    scanf("%d%d", &data, &index);
    head = insertatanyindex(head, data, index);
    traversal(head);
    int dlt;
    scanf("%d",&dlt);
    head=dltnode(head,dlt);
    traversal(head);
    return 0;
}
