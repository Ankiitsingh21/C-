#include <bits/stdc++.h>
using namespace std;

class Node {
public:
    int data;
    Node* next;

    Node(int data) {
        this->data = data;
        this->next = NULL;
    }
};

class Queue {
private:
    Node* front;  // start of queue
    Node* rear;   // end of queue

public:
    Queue() {
        front = NULL;
        rear = NULL;
    }

    // Insert element at rear
    void push(int value) {
        Node* newNode = new Node(value);
        if (rear == NULL) {  // queue empty
            front = rear = newNode;
            return;
        }
        rear->next = newNode;
        rear = newNode;
    }

    // Remove element from front
    void pop() {
        if (front == NULL) {
            cout << "Queue is empty\n";
            return;
        }
        Node* temp = front;
        front = front->next;

        if (front == NULL) rear = NULL; // queue became empty
        delete temp;
    }

    // Print queue
    void print() {
        Node* temp = front;
        while (temp) {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << endl;
    }

    // Peek front element
    int peek() {
        if (front == NULL) {
            cout << "Queue is empty\n";
            return -1;
        }
        return front->data;
    }

    // Check if empty
    bool isEmpty() {
        return front == NULL;
    }
};

int main() {
    Queue q;
    q.push(1);
    q.push(2);
    q.push(3);
    q.push(4);

    q.print();   // 1 2 3 4

    q.pop();
    q.print();   // 2 3 4

    cout << "Front element: " << q.peek() << endl;  // 2

    return 0;
}
