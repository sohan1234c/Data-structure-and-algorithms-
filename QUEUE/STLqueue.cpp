                  // DEfroult queue
                  

#include <bits/stdc++.h>
using namespace std;

int main() {
    queue<int> q;
    q.push(10); 
    q.push(20); 
    q.push(30); 
    q.push(40); 
    q.push(50);
    q.pop();
    q.push(90);

    cout << q.front()<<endl;
    cout << q.back();

    return 0;
}
