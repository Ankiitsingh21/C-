#include<bits/stdc++.h>
#include<vector>
#include<stack>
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
Node* reverseDLL(Node* head)
{   
    if(head->next==NULL)
    {
        return head;
    }
    Node *temp=head;
    Node *swap=NULL;
    while(temp!=NULL)
    {
        swap=temp->prev;
        temp->prev=temp->next;
        temp->next=swap;
        temp=temp->prev;
    }
    head=swap->prev;
    return head;
}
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
    head=reverseDLL(head);
    print(head);
}