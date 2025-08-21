#include<bits/stdc++.h>
using namespace std;
class Node
{
    public :
    int data;
    Node *next;
    Node *prev;
    Node(int data)
    {
        this->data=data;
        this->next=NULL;
        this->prev=NULL;
    }
    Node(int data,Node* prev,Node* next)
    {
        this->data=data;
        this->next=next;
        this->prev=prev;
    }
};
Node* convertarrtodll(vector<int> arr)
{
    Node* head =new Node(arr[0]);
    Node* prev=head;
    for(int i=1;i<arr.size();i++)
    {
       Node* temp=new Node(arr[i]);
       temp->prev=prev;
       prev->next=temp; 
       prev=temp;
    }
    return head;
}
Node *dlthead(Node *head)
{
    if(head == NULL)
    {
        return head;
    }
    if(head->next == NULL )
    {
        free(head);
        return NULL;
    }
    Node *temp=head;
    head=head->next;
    head->prev=NULL;
    free(temp);
    return head;
}
Node *dlttail(Node *head)
{
    if(head==NULL || head->next==NULL)
    {
        return NULL;
    }
    else
    {
    Node* temp=head;
    while (temp->next != NULL) {
      temp = temp->next;
    }
    temp->prev->next = NULL;
    free(temp);
    return head;
    }
}
Node *dltkthelement(Node *head,int k)
{
   if(head == NULL)
    {
        return NULL;
    }
    int count =0;
    Node* knode=head;
    while(knode!=NULL)
    {
        count++;
        if(count == k) break;
        knode=knode->next;
    }
    Node *prev = knode->prev;
    Node *front=knode->next;
    if(prev==NULL && front ==NULL)
    {
        return NULL;
    }
    if(prev == NULL)
    {
        return dlthead(head);
    }
    else if(front ==NULL)
    {
        return dlttail(head);
    }
    prev->next=front;
    front->prev=prev;
    knode->next=NULL;
    knode->prev=NULL;
    free(knode);
    return head;

}
Node* insertAtFront(Node *head, int k) {
    // Write your code here.
    if(head == NULL)
    {
        return new Node(k);
    }
    Node *newnode=new Node(k);
    newnode->next=head;
    head->prev=newnode;
    return newnode;
}
Node * insertAtTail(Node *head, int k) {
    // Write your code here
    if(head == NULL)
    {
        Node *newnode=new Node(k);
        return newnode;
    }
    Node *temp=head;
    while(temp->next!=NULL)
    {
        temp=temp->next;
    }
    Node *newnode=new Node(k);
    temp->next=newnode;
    newnode->prev=temp;
    return head;
}
Node* insertbeforetail(Node *head,int value)
{
    //cout<<"hi"<<endl;
    if(head->next==NULL)
    {
        return insertAtFront(head,value);
    }
    Node *tail= head;
    while(tail->next!=NULL)
    {
        tail=tail->next;
    }
    Node* prev =tail->prev;
    Node *newnode=new Node(value);
    newnode->next=tail;
    newnode->prev=prev;
    prev->next=newnode;
    tail->prev=newnode;
    return head;
}
Node* insert(Node *head, int k, int val) {
    if(k==1)
    {
        Node *newnode=new Node(val);
        newnode->prev=NULL;
        newnode->next=head;
        head->prev=newnode;
        return newnode;  
    }
   Node *temp=head;
   int i=0;
   while(temp!=NULL &&i<k-1)
   {
       temp=temp->next;
       i++;
   }
   Node* newnode=new Node(val);
   temp->prev->next=newnode;
   temp->prev=newnode;
   newnode->next=temp;
   newnode->prev=temp->prev;
   return head;

}
void deleteNode(Node *temp)
{
    Node *prev =temp->prev;
    Node *front=temp->next;
    if(front == NULL)
    {
        prev->next=NULL;
        temp->prev=NULL;
        delete temp;
    }
    prev->next=front;
    front->prev=prev;
    temp->prev=temp->next=NULL;
    free(temp);
}
/*Node* insertAtFront(Node *head, int k) {

    // Write your code here.
    if(head == NULL)
    {
        return new Node(k);
    }
    Node *newnode=new Node(k);
    newnode->next=head;
    head->prev=newnode;
    return newnode;
}*/
void print(Node *head)
{
    Node *temp=head;
    cout<<endl;
    while(temp)
    {
        cout<<temp->data<<" ";
        temp=temp->next;
    }
}
int main()
{
    vector<int> arr={2,5,6,8};
    Node* head=convertarrtodll(arr);
    print(head);
    head=dlthead(head);
    print(head);
    head=dlttail(head);
    print(head);
    head=insertAtFront(head,54);
    print(head);
    head=dltkthelement(head,2);
    print(head);
    //deleteNode(head->next);
    //print(head);
    head = insertbeforetail(head,98);
    print(head);
    head=insert(head,2,89);
    print(head);
    return 0;
}