#include <bits/stdc++.h>
using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* front = NULL;
Node* rear = NULL;

void push(int x) {
    Node* newNode = new Node();
    newNode->data = x;
    newNode->next = NULL;

    if (rear == NULL) {
        front = rear = newNode;
        return;
    }

    rear->next = newNode;
    rear = newNode;
}

void pop() {
    if (front == NULL) {
        cout << "Queue is Empty\n";
        return;
    }

    Node* temp = front;
    front = front->next;
    delete temp;

    if (front == NULL) {
        rear = NULL;
    }
}

int main() {
    push(10);
    push(20);
    push(30);
    push(40);
    push(50);

    pop();

    cout << "Front: " << front->data << endl;
    cout << "rear: " << rear->data << endl;

    return 0;
}