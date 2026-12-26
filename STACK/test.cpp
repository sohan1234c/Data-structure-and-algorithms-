#include <bits/stdc++.h>
using namespace std;

struct node
{

    int data;
    node *next;
};
node *top = NULL;
void push(int item)
{
    node *newnode = new node();
    newnode->data = item;
    newnode->next = top;
    top = newnode;
}

void pop()
{
    if (top == NULL)
    {
        cout << "Stuck is empty";
        return;
    }

    node *temp = top;
    top = top->next;
    delete temp;
}

int main()
{
    push(10);
    push(20);
    push(30);
    push(40);
    pop();
    cout << "TOP = " << top->data << endl;
    return 0;
}