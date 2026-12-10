// #include <bits/stdc++.h>
// using namespace std;

// int arr[5];
// int n = 5;
// int front = -1 , rear=-1;

// void push(int item)
// {
//     if(rear==n-1)
//     {
//         cout << "Overflow" << endl;
//         return;
//     }
//     if (front ==-1)
//     {
//         front++;
//         rear++;
//     }
//     else{
//         rear++;
//     }
//     arr[rear] = item;
// }

// void pop()
// {
//     if(front==-1)
//     {
//         cout << "underflow" << endl;
//         return;
//     }

//     front++;
// }
// int main() {
//     push(20);
//     push(30);
//     push(40);
//     push(50);
//     push(60);
//     pop();
//     cout << arr[front] << endl;

//     cout << arr[rear] << endl;
//     return 0;
// }

// #include <bits/stdc++.h>
// using namespace std;

// int arr[5];
// int n = 5;
// int front = -1 , rear=-1;

// void push(int item)
// {
//     if((front==0 && rear==n-1)||(rear==front-1))
//     {
//         cout << "overflow" << endl;
//         return;
//     }

//     if(front==-1)
//     {
//         front++;
//         rear++;
//     }
//     else if(rear==n-1)
//     {
//         rear = 0;
//     }
//     else{
//         rear++;
//     }
//     arr[rear] = item;
// }

// void pop()
// {
//     if(front==-1)
//     {
//         cout << "underflow" << endl;
//         return;
//     }
//     if(front==rear){
//         front++;
//         rear++;
//     }
//     else if(front==n-1)
//     {
//         front = 0;
//     }
//     else{
//         front++;
//     }
// }
// int main() {
//     push(20);
//     push(30);
//     push(40);
//     push(50);
//     push(60);
//     pop();
//     cout << arr[front] << endl;

//     cout << arr[rear] << endl;
//     return 0;
// }

#include <bits/stdc++.h>
using namespace std;

void tower(int n, int A, int B, int C, int& count)
{
    if (n == 1)
    {
        cout << A << "->" << C << endl;
        count++;
        return;
    }

    tower(n - 1, A, C, B,count);

    cout << A << "->" << C << endl;
    count++;
    tower(n - 1, B, A, C, count);
}

int main()
{
    int count = 0;
    int n;
    cin >> n;
    tower(n, 1, 2, 3, count);
    cout << "Minimum Move " <<count<< endl;
    return 0;
}