#include<bits\stdc++.h>
using namespace std;
class Node {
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
void push(int n,Node * &end){
        Node * newNode = new Node(n);
        end->next=newNode;
        end=newNode;
}
void pop(Node * &start, Node * &end) {
    if(start == NULL) {
        cout << "Queue is empty\n";
        return;
    }
    Node * store = start;
    start = start->next;
    if(start == NULL) end = NULL;
    delete store;
}

int main(){
        Node * newNode = new Node(1);
        Node * start=newNode;
        Node * end=newNode;
        // push(1,end);
        push(2,end);
        push(3,end);
        push(4,end);
        print(start);
        return 0;
}