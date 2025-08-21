#include<stdio.h>
#include<stdlib.h>
struct Node
{
    int data;
    struct Node *next;
};
struct Node *top=NULL;
void push(int x)
{
    struct Node *newnode=(struct Node*)malloc(sizeof(struct Node));
    newnode->data=x;
    newnode->next=top;
    top=newnode;
}
void displaY()
{
    struct Node *temp=top;
    if(top == NULL)
    {
        printf("Stack is empty\n");
    }
    else
    {
        while(temp!=NULL)
        {
            printf("%d",temp->data);
            temp=temp->next;
        }
    }
}
void peek()
{
    if(top == NULL)
    {
        printf("stack is empty\n");
    }
    else
    {
        printf("top element is empty is %d",top->data);
    }
}
void pop()
{
    struct Node *temp;
    temp = top;
    if(top == NULL)
    {
        printf("stack is empty");
    }
    else
    {
        printf("Element : %d\n",top->data);
        top=top->next;
        free(temp);
    }
}
int main()
{
    push(1);
    push(2);
    push(3);
    displaY();
    peek();
    pop();
}
