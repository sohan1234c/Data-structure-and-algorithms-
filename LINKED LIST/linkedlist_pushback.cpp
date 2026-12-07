#include <bits/stdc++.h>
using namespace std;

class node
{
public:
    int data;
    node *next;

    node(int data)
    {
        this->data = data;
        next = NULL;
    }
};

class linked
{
public:
    node *head;
    node *tail;

    linked()
    {
        head = tail = NULL;
    }

    void pushback(int val)
    {
        node *newnode = new node(val);

        if (head == NULL)
        {
            head = tail = newnode;
            return;
        }
        else
        {
            tail->next = newnode;      //ai  2 line change
            tail = newnode;
        }
    }

    void linkedll()
    {
        node *temp = head;

        while (temp != NULL)
        {
            cout << temp->data << " ";
            temp = temp->next;
        }

        cout << endl;
    }
};

int main()
{
    linked a;

    a.pushback(10);
    a.pushback(20);
    a.pushback(30);
    a.pushback(40);
    a.pushback(50);
    a.pushback(90);

    a.linkedll();

    return 0;
}