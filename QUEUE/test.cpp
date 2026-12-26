// #include <bits/stdc++.h>
// using namespace std;

// struct Node {
//     int data;
//     Node* next;
// };

// Node* front = NULL;
// Node* rear = NULL;

// void push(int x) {
//     Node* newNode = new Node();
//     newNode->data = x;
//     newNode->next = NULL;

//     if (rear == NULL) {
//         front = rear = newNode;
//         return;
//     }

//     rear->next = newNode;
//     rear = newNode;
// }

// void pop() {
//     if (front == NULL) {
//         cout << "Queue is Empty\n";
//         return;
//     }

//     Node* temp = front;
//     front = front->next;
//     delete temp;

//     if (front == NULL) {
//         rear = NULL;
//     }
// }

// int main() {
//     push(10);
//     push(20);
//     push(30);

//     pop();

//     cout << "Front: " << front->data << endl;

//     return 0;
// }

#include <bits/stdc++.h>
using namespace std;

void tower(int n, int a, int b, int c, int &count)
{
    if (n == 1)
    {
        cout << a << "->" << c<<endl;
        count++;
        return;
    }

    tower(n-1, a, c, b, count);
    cout << a << "->" << c <<endl;
    count++;
    tower(n-1, b, a, c, count);
}
int main()
{
    int count = 0;
    tower(5, 1, 2, 3, count);
    cout << "minimum move" << count;
    return 0;
}