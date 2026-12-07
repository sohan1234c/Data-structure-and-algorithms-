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

    
      void reverse()
    {
        node *prev = NULL;
        node *curr = head;

        tail = head;

        while (curr != NULL)
        {
            node *next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
        }

        head = prev;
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
    a.head->next->next->next = new node(50);
    a.tail = a.head->next->next->next;
    a.linkedll();
    a.reverse();
     a.linkedll();
    return 0;
}