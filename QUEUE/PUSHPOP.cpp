#include <bits/stdc++.h>
using namespace std;
int q[6];
int n = 6;
int front = -1;    //intial
int rear = -1;

void push(int item)         //push func

{ 
    if (rear == n - 1)        //last a kono element ache kina 
    {
        cout << "Overflow";    //  jodi thake tahole overflow
        return;
    }
    if (front == -1)           // and jodi front jodi initial / defoult  thake tahole front and rear ke ++ kore update korbo
    {
        front++;
        rear++;
    }
  else                                  // jodi na thake tohole only rear ke update korbo karon rear ei amadder push ta hobe
     {
        rear++;
    }
    q[rear] = item;       // atleast rear item add hobe 
}

void pop()
{
    if (front == -1)                 // 1st a dekhbo front ki initial a ki na 

    {
        cout << "underflow";            // jodi hoi tahole  vhbbo queue te kono element nai 
        return;
    }
    front++;              
}
int main()
{

    push(20);
    push(30);
    push(40);
    push(50);
    push(60);
    cout << q[front] << endl;

    cout << q[rear] << endl;

    return 0;
}