#include<bits\stdc++.h>
using namespace std;
class Node{
        public:
        int data;
        Node * next;
        Node (int data,Node *next){
                this->data=data;
                this->next=next;
        }
        Node (int data){
                this->data=data;
                this->next=NULL;
        }
};
void print(Node * head){
        Node * temp=head;
        while(temp){
                cout<<temp->data<<" ";
                temp=temp->next;
        }
        cout<<endl;
}
void push(int n,Node * &top){
        Node * newNode = new Node(n,top);
        top=newNode;
}
void pop(Node * &top) {
    if(top == NULL) {
        cout << "Stack Underflow" << endl;
        return;
    }
    Node *store = top;
    top = top->next;
    delete store;
}
int peek(Node* top) {
    if(top == NULL) {
        cout << "Stack is empty" << endl;
        return -1;
    }
    return top->data;
}

int main(){
        Node * top=NULL;
        Node * head=NULL;
        push(1,top);
        push(2,top);
        push(3,top);
        push(4,top);
        push(5,top);
        push(6,top);
        print(top);
        pop(top);
        push(7,top);
        print(top);
        cout<<peek(top);
        return 0;
}