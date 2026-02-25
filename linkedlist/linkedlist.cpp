#include<iostream>
using namespace std;
class Node
{
    public:
    int data;
    Node *next;
    Node(int data)
    {
       this->data=data;
       this->next=NULL;
    }
};
void print(Node *head)
{
    while(head!=NULL)
    {
        cout<<head->data<<" ";
        head=head->next;
    }
}
void insertathead(Node* &head,int data)
{
    Node *newnode=new Node(data);
    newnode->next=head;
    head=newnode;
}
void insertattail(Node* &tail,int data)
{
    Node *newnode = new Node(data);
    tail->next=newnode;
    tail=newnode;
}
void insertatpos(Node* &head,Node* &tail,int position ,int data)
{
    if(position==1)
    {
        insertathead(head,data);
        return;
    }
    Node *temp = head;
    int i=1;
    while(i<position-1 && temp != NULL )
    {
        temp = temp->next;
        i++;
    }
    if(temp->next==NULL)
    {
        insertattail(tail,data);
        return;
    }
    Node *newnode=new Node(data);
    newnode->next=temp->next;
    temp->next=newnode;
}
void deleteatpos(Node* &head,int position)
{
    int i=1;
    Node * current = head;
    Node * prev=NULL;
    if(position==1)
    {
        
    }
    while(i<position&&current!=NULL)
    {
      prev=current;
      current=current->next;
      i++;
    }
    prev->next=current->next;
    delete current;
}
int main()
{
    Node *head=NULL;
    Node *tail=NULL;
    // Node *node1= new Node(12);
    Node node1(12);
    Node *node2= new Node(15);
    Node *node3= new Node(78);
    Node *node4= new Node(55);
    Node *node5= new Node(45);
    node1.next=node2;
    node2->next=node3;
    node3->next=node4;
    node4->next=node5;
    tail=node5;
    //node5->next=NULL;
    head=&node1;
    print(head);
    cout<<endl<<"Inserting at head"<<endl;
    insertathead(head,88);
    print(head);
    cout<<endl<<"Inserting at tail"<<endl;
    insertattail(tail,96);
    print(head);
    cout<<endl<<"Inserting at tail"<<endl;
    insertattail(tail,49);
    print(head);
    cout<<endl<<"Inserting at position"<<endl;
    insertatpos(head,tail,9,36);
    print(head);
    cout<<endl<<"deleteing at position"<<endl;
    deleteatpos(head,1);
    print(head);
    return 0;
}