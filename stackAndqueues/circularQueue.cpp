#include <bits/stdc++.h>
using namespace std;

const int CAPACITY = 12;

void push(int n, int arr[], int &front, int &rear, int &size) {
    if (size == CAPACITY) {
        cout << "Queue Overflow" << endl;
        return;
    }
    arr[rear] = n;
    rear = (rear + 1) % CAPACITY;
    size++;
}

void pop(int arr[], int &front, int &rear, int &size) {
    if (size == 0) {
        cout << "Queue Underflow" << endl;
        return;
    }
    front = (front + 1) % CAPACITY;
    size--;
}

void print(int arr[], int front, int rear, int size) {
    if (size == 0) {
        cout << "Queue is empty" << endl;
        return;
    }
    for (int i = 0; i < size; i++) {
        int index = (front + i) % CAPACITY;
        cout << arr[index] << " ";
    }
    cout << endl;
}

int main() {
    int arr[CAPACITY];
    int front = 0, rear = 0, size = 0;

    push(3, arr, front, rear, size);
    push(5, arr, front, rear, size);
    push(7, arr, front, rear, size);
    print(arr, front, rear, size);

    pop(arr, front, rear, size);
    print(arr, front, rear, size);

    push(9, arr, front, rear, size);
    print(arr, front, rear, size);

    return 0;
}
