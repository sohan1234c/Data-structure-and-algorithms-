#include <bits/stdc++.h>
using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* top = NULL;

void push(int x) {
    Node* newNode = new Node();
    newNode->data = x;
    newNode->next = top;
    top = newNode;
}

void pop() {
    if (top == NULL) {
        cout << "Stack is Empty\n";
        return;
    }

    Node* temp = top;
    top = top->next;
    delete temp;
}

int main() {
    push(10);
    push(20);
    push(30);



    cout << "Top: " << top->data << endl;

    return 0;
}