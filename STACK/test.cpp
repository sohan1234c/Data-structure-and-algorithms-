#include <bits/stdc++.h>
using namespace std;
      

int arr[5];
int n = 5;
int top=-1;
 void push(int item)
 {
    if(top==n-1)
    {
        cout << "Overflow" << endl;
        return;
    }
    top++;
    arr[top] = item;
 }
 void pop()
 {
    if(top==-1)
    {
        cout << "*Underflow" << endl;
        return;
    }
    top--;
   
 }

int main() {
     push(20);
    push(30);
    push(40);
    push(50);
    push(60);
    pop();

    cout << arr[top] << endl;

    
    return 0;
    return 0;
}