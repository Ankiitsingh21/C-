#include<iostream>
using namespace std;
class Node
{
    public:
    int data;
    Node* next;
    Node(int data)
    {
        this->data=data;
        this->next=NULL;
    }
};
void print(Node* current)
{
    while(current!=NULL)
    {
        cout<<current->data<<" ";
        current=current->next;
    }
}
void insertathead(Node* &head,int data)
{
     Node *temp = new Node(data);
     temp->next=head;
     head=temp;
}
void insertattail(Node* &tail,int data)
{
    Node* temp =new Node(data);
    tail->next=temp;
    tail=temp;;
}
void insertatposition(Node * &head,int position ,int data)
{
    Node * temp = new Node(data);
    Node * current = head;
    for(int i=1;i<position-1;i++)
    {
       current = current->next;
    }
    temp->next=current->next;
    current->next=temp;
}
int main()
{
    Node* node1= new Node(1112);
    //cout<< node1->data<<endl;
    //cout<< node1->next<<endl;
    Node * head =node1;
    Node * tail=node1;
    cout<<"After inserting at head"<<endl;
    insertathead(head,34);
    print(head);
    cout<<endl;
    cout<<"After inserting at tail"<<endl;
    insertattail(tail,54);
    print(head);
    cout<<endl;
    cout<<"After inserting at head"<<endl;
    insertathead(head,10);
    print(head);
    cout<<endl;
    cout<<"After inserting at tail"<<endl;
    insertattail(tail,45);
    print(head);
    cout<<endl;
    cout<<"After inserting at position"<<endl;
    insertatposition(head,2,55);
    print(head);

    return 0;
}