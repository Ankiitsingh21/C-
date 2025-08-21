#include<stdio.h>
#include<stdlib.h>
# define size 4
int top=-1;
int arr[size];
void push();
void pop();
void show();
int main()
{
    int choice;
    while(1)
    {
        printf("Enter number\n");
        scanf("%d",&choice);
        switch(choice)
        {
            case 1:
            push();
            break;
            case 2:
            pop();
            break;
            case 3:
            show();
            break;
            case 4:
            exit(0);
            default :
            printf("Invalid choice\n");
        }
    }
}
void push()
{
    int x;
    if(top==size-1)
    {
        printf("\noverflow...");
    }
    else
    {
        printf("Enter element");
        scanf("%d",&x);
        top = top+1;
        arr[top]=x;
    }
}
void pop()
{
    if(top == -1)
    {
        printf("\nunderflow...");
    }
    else
    {
        printf("\nelement poped:%d",arr[top]);
        top=top-1;
    }
}
void show()
{
    if(top==-1)
    {
        printf("\nunderflow..");
    }
    else
    {
        printf("\nElements in the stack : \n");
        for(int i=top;i>=0;i--)
        {
            printf("%d\n",arr[top]);
        }
    }
}