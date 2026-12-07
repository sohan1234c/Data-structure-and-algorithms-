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






   void popback()
{
    if (head == NULL)
    {
        return;
    }

    node *temp = head;

    while (temp->next->next!= NULL)
    {
        temp = temp->next;
    }

    delete temp->next;
    temp->next = NULL;
    tail = temp;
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

    // Creating nodes manually
    a.head = new node(10);
    a.head->next = new node(20);
    a.head->next->next = new node(30);
    a.head->next->next ->next= new node(40);
    a.head->next->next ->next->next= new node(50);
    a.tail = a.head->next->next;

    cout << "Before deletion: ";
    a.linkedll();

    a.popback();

    cout << "After deletion: ";
    a.linkedll();

    return 0;
}