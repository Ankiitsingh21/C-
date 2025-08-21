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
Node* reverseDLL(Node* head)
{   
    stack<int> st;
    Node* temp=head;
    while(temp)
    {
        st.push(temp->data);
        temp=temp->next;
    }  
    temp=head;
    while(temp)
    {
        temp->data=st.top();
        st.pop();
        temp=temp->next;
    }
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