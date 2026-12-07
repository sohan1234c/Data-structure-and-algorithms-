#include <bits/stdc++.h>
using namespace std;
int arr[5];
int n = 5;
int top = -1;
void push(int item)
{

    if (top == n - 1)
    {
        cout << "Overflow" << endl;
        return;
    }
    top++;
    arr[top] = item;
}

void pop()
{
    if (top == -1)
    {
        cout << "underflow" << endl;
        return;
    }
    top--;
}

int main()
{
    push(10);
    push(20);
    push(30);
    push(40);
    push(50);
    pop();
    pop();
    pop();
    pop();
    pop();
    pop();
    cout << arr[top] << endl;
    return 0;
}