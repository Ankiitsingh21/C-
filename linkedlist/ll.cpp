#include<bits/stdc++.h>
//#include<vector>
using namespace std;
class Node
{
    public:
    int data;
    Node* next;
    Node(int data1, Node*next1)
    {
        data=data1;
        next=next1;
    }
    Node(int data1)
    {
        data=data1;
        next=nullptr;
    }
};
Node* convertarr2ll(vector<int> &arr)
{
    Node* head = new Node(arr[0]);
    Node* mover =head;
    for(int i=1;i<arr.size();i++)
    {
        Node *temp=new Node(arr[i]);
        mover->next=temp;
        mover=temp;
        //mover=mover->next;
    }
    return head;
}
int searchinll(Node *head,int search)
{
    Node* temp=head;
    while(temp)
    {
        if(temp->data==search)
        {
            return 1;
        }
        temp=temp->next;
    }
    return 0;
}
int lengthofll(Node *head)
{
    int count=0;
    Node*temp=head;
    while(temp)
    {
        count++;
        temp=temp->next;
    }
    return count;
}
Node* removehead(Node* head)
{
    if(head == NULL)
      return head;
      Node *temp=head;
      head=head->next;
      return head;
}
Node *removetail(Node * head)
{
    if(head == NULL || head->next == NULL)
       return NULL;
    Node*temp=head;
     while(temp->next->next!=NULL)
       temp=temp->next;
    free(temp->next);
    temp->next=NULL;
    return head;
}
Node* removek(Node *head,int k)
{
    if(head == NULL)
    {
        return head;
    }
    if(k == 1)
    {
        Node* temp =head;
        head=head->next;
        free(temp);
        return head;
    }
    int count=0;
    Node *temp=head;
    Node* prev=NULL;
    while(temp)
    {
        count++;
        if(count == k)
        {
            prev->next=prev->next->next;
            free(temp);
            break;
        }
        prev=temp;
        temp=temp->next;
    }
    return head;
}
Node* removeelement(Node *head,int value)
{
    if(head == NULL)
    {
        return head;
    }
    if(head->data==value)
    {
        Node* temp =head;
        head=head->next;
        free(temp);
        return head;
    }
    Node *temp=head;
    Node* prev=NULL;
    while(temp)
    {
        if(temp->data == value)
        {
            prev->next=prev->next->next;
            free(temp);
            break;
        }
        prev=temp;
        temp=temp->next;
    }
    return head;
}
Node* insertathead(Node* head,int data)
{
    Node* newnode = new Node(data);
    newnode->next=head;
    head=newnode;
    return head;
}
Node* insertatlast(Node* head,int data)
   {
    if(head == NULL)
    {
        return new Node(data);
    }
     Node* newnode=new Node(data);
      Node* temp=head;
      while( temp->next != NULL)
      {
        temp=temp->next;
      }
      temp->next=newnode;
      return head;
   }
Node* insertatk(Node* head,int pos,int element)  
{
    if(head == NULL)
    {
        if(pos==1) return new Node(element);
        else return NULL;
    }
    else
    {
        if(pos==1)
        {
            Node* temp=new Node(element);
            temp->next=head;
            head=temp;
            return head;
        }
        int count =0;
        Node* temp=head;
        while(temp)
        {
            count ++;
            if(count == pos-1)
            {
                Node* newnode=new Node(element);
                newnode->next=temp->next;
                temp->next=newnode;
                break;
            }
            temp=temp->next;
        }
    }
    return head;
} 

Node* insertbeforevalue(Node* head,int element,int value)  
{
    if(head == NULL)
    {
        return NULL;
    }
    else
    {
        if(head->data==value)
        {
            Node* temp=new Node(element);
            temp->next=head;
            head=temp;
            return head;
        }
        
        Node* temp=head;
        while(temp->next != NULL)
        {
            
            if(temp->next->data == value)
            {
                Node* newnode=new Node(element);
                newnode->next=temp->next;
                temp->next=newnode;
                break;
            }
            temp=temp->next;
        }
    }
    return head;
} 
void print(Node*head)
{
    cout<<endl;
    Node* current = head;
    while(current)
    {
        cout<<current->data<<" ";
       current=current->next;
    }
}
int main()
{
    vector<int> arr={2,5,8,7};
    Node* y = new Node(arr[0],nullptr);
    cout<<y<<endl;
    Node* head =convertarr2ll(arr);
    cout<<head->data;
    print(head);
    cout<<endl;
    //lengthofll(head);
    cout<<lengthofll(head)<<" "<<endl;
    int search;
    //cout<<"Enter element to search"<<endl;
    //cin>>search;
    cout<<searchinll(head,5);
    head =removehead(head);
    print(head);
    head=removetail(head);
    print(head);
    head=removek(head,2);
    print(head);
    head=removeelement(head,2);
    print(head);
    head = insertathead(head,23);
    print(head);
    head = insertatlast(head,3);
    print(head);
    head=insertatk(head,1,34);
    print(head);
    head=insertbeforevalue(head,1,23);
    print(head);
    return 0;
}