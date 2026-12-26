#include <bits/stdc++.h>
using namespace std;

int stk[5];
int maxstc = 5;
int top = -1;

void push(int item)
{
    if(top==maxstc-1)
    {
        cout << "OVERFLOW" << endl;
        return;
    }

    top++;
    stk[top] = item;

}

void pop()
{
    if(top==0)
    {
        cout << "UNDERFLOW" << endl;
        return;
    }

    top--;
}


int main() {

    push(12);
    push(22);
    push(32);
    push(42);
    push(52);
    pop();
    pop();
    cout << stk[top] << endl;

    return 0;
}