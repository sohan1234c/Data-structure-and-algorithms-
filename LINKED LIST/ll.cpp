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

    // =========================
    // DELETE MIDDLE
    // =========================
    void deletemiddle()
    {
        if (head == NULL || head->next == NULL)
        {
            return;
        }

        node *slow = head;
        node *fast = head;
        node *prev = NULL;

        while (fast != NULL && fast->next != NULL)
        {
            prev = slow;          // CHANGE 1: slow-এর আগের node রাখছি
            slow = slow->next;
            fast = fast->next->next;
        }

        // CHANGE 2: এই দুই line-ই আসল deletion
        prev->next = slow->next;
        delete slow;

        // tail update করার জন্য
        tail = head;

        while (tail->next != NULL)
        {
            tail = tail->next;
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

    a.head = new node(10);
    a.head->next = new node(20);
    a.head->next->next = new node(30);
    a.head->next->next->next = new node(40);
    a.head->next->next->next->next = new node(50);

    a.tail = a.head->next->next->next->next;

    cout << "Before deletion: ";
    a.linkedll();

    a.deletemiddle();

    cout << "After deletion: ";
    a.linkedll();

    return 0;
}