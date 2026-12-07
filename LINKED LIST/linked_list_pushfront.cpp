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












    void pushfront(int val)
    {
        node *newnode = new node(val);

        if (head == NULL)
        {
            head = tail = newnode;
            return;
        }
        else
        {
            newnode->next = head;
            head = newnode;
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
    a.pushfront(10);
    a.pushfront(20);
    a.pushfront(30);
    a.pushfront(40);
    a.pushfront(50);

    a.linkedll();

    return 0;
}