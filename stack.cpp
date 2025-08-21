#include <iostream>
#include <stack>

using namespace std;

void pushElement(stack<int> &s, int element) {
    s.push(element);
    cout << "Pushed " << element << " onto the stack." << endl;
}

void popElement(stack<int> &s) {
    if (!s.empty()) {
        int topElement = s.top();
        s.pop();
        cout << "Popped " << topElement << " from the stack." << endl;
    } else {
        cout << "Stack is empty. Cannot pop." << endl;
    }
}

void displayStack(stack<int> s) {
    cout << "Stack elements: ";
    while (!s.empty()) {
        cout << s.top() << " ";
        s.pop();
    }
    cout << endl;
}

int main() {
    stack<int> myStack;

    pushElement(myStack, 10);
    pushElement(myStack, 20);
    pushElement(myStack, 30);
    displayStack(myStack);

    //popElement(myStack);
    //displayStack(myStack);

    return 0;
}
