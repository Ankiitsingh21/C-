#include<bits/stdc++.h>
using namespace std;
class Node {
public:
     int data;
     Node *next;
     Node() {
         this->data = 0;
         this->next = NULL;
     }
     Node(int data) {
         this->data = data;
         this->next = NULL;
     }
     Node (int data, Node *next) {
         this->data = data;
         this->next = next;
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

Node* addTwoNumbers(Node* num1, Node* num2) {
    Node *temp1 = num1;
    Node *temp2 = num2;
    int sum = (temp1->data + temp2->data) % 10;
    int carry = (temp1->data + temp2->data) / 10;
    Node *head = new Node(sum);
    Node *mover = head;

    while (temp1->next != nullptr && temp2->next != nullptr) {
        temp1 = temp1->next;
        temp2 = temp2->next;
        sum = (temp1->data + temp2->data + carry) % 10;
        carry = (temp1->data + temp2->data + carry) / 10;
        Node *temp = new Node(sum);
        mover->next = temp;
        mover = temp;
    }

    // Handle remaining nodes in the longer list
    while (temp1->next != nullptr) {
        temp1 = temp1->next;
        sum = (temp1->data + carry) % 10;
        carry = (temp1->data + carry) / 10;
        Node *temp = new Node(sum);
        mover->next = temp;
        mover = temp;
    }

    while (temp2->next != nullptr) {
        temp2 = temp2->next;
        sum = (temp2->data + carry) % 10;
        carry = (temp2->data + carry) / 10;
        Node *temp = new Node(sum);
        mover->next = temp;
        mover = temp;
    }

    // Handle the remaining carry
    if (carry > 0) {
        Node *temp = new Node(carry);
        mover->next = temp;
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
    vector<int> arr={5,6,3};
    vector<int> arr1={8,3,2};
    Node* num1=NULL;
    num1=convertarr2ll(arr);
    Node *num2=convertarr2ll(arr1);
    Node *head=addTwoNumbers(num1,num2);
    print(head);

}
