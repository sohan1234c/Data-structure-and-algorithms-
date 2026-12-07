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






    void findmiddle()
    {
        node *slow = head;
        node *fast = head;

        while (fast != NULL && fast->next != NULL)
        {
            slow = slow->next;
            fast = fast->next->next;
        }

       

        cout << "Middle = " << slow->data << endl;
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

    a.head = new node(10);
    a.head->next = new node(20);
    a.head->next->next = new node(30);
    a.head->next->next->next = new node(40);
    a.head->next->next->next->next = new node(50);
    a.head->next->next->next->next->next = new node(60);

    a.tail = a.head->next->next->next->next->next;

    a.linkedll();

    a.findmiddle();

    return 0;
}