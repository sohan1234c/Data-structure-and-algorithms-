// #include <bits/stdc++.h>
// using namespace std;

// class Node
// {
// public:
//     int data;
//     Node *next;

//     Node(int item)
//     {
//         data = item;
//         next = NULL;
//     }
// };

// class Queue
// {
// public:
//     Node *front;
//     Node *rear;

//     Queue()
//     {
//         front = NULL;
//         rear = NULL;
//     }

//     void push(int item)
//     {
//         Node *newNode = new Node(item);

//         if (front == NULL)
//         {
//             front = newNode;
//             rear = newNode;
//         }
//         else
//         {
//             rear->next = newNode;
//             rear = newNode;
//         }
//     }

//     void pop()
//     {
//         if (front == NULL)
//         {
//             cout << "Underflow" << endl;
//             return;
//         }

//         Node *temp = front;

//         front = front->next;

//         if (front == NULL)
//         {
//             rear = NULL;
//         }

//         delete temp;
//     }

//     void showQ()
//     {
//         if (front == NULL)
//         {
//             cout << "Queue is Empty" << endl;
//             return;
//         }

//         Node *temp = front;

//         while (temp != NULL)
//         {
//             cout << temp->data << " ";
//             temp = temp->next;
//         }

//         cout << endl;
//     }

//     void showFront()
//     {
//         if (front == NULL)
//         {
//             cout << "Queue is Empty" << endl;
//             return;
//         }

//         cout << "Front = " << front->data << endl;
//     }

//     void showRear()
//     {
//         if (rear == NULL)
//         {
//             cout << "Queue is Empty" << endl;
//             return;
//         }

//         cout << "Rear = " << rear->data << endl;
//     }
// };

// int main()
// {
//     Queue q;

//     q.push(10);
//     q.push(20);
//     q.push(30);
//     q.push(40);

//     cout << "Queue: ";
//     q.showQ();

//     q.pop();

//     cout << "After Pop: ";
//     q.showQ();

//     q.showFront();
//     q.showRear();

//     return 0;
// }


//------------------------------------------------------------------------------------------

// #include <bits/stdc++.h>
// using namespace std;

// // Node Class
// class Node
// {
// public:
//     int data;                 // Node-এর Data রাখবে
//     Node *next;               // পরবর্তী Node-এর Address রাখবে

//     Node(int item)            // Constructor
//     {
//         data = item;          // Data Assign করবে
//         next = NULL;          // Next Initially NULL
//     }
// };

// // Queue Class
// class Queue
// {
// public:
//     Node *front;              // প্রথম Node নির্দেশ করবে
//     Node *rear;               // শেষ Node নির্দেশ করবে

//     Queue()                   // defoult Constructor
//     {
//         front = NULL;         // Initially Queue Empty
//         rear = NULL;          // Initially Queue Empty
//     }

//     // Push Function: Insert
//     void push(int item)
//     {
//         Node *newNode = new Node(item); // নতুন Node তৈরি

//         if (front == NULL)              // Queue খালি কি না
//         {
//             front = newNode;            // Front নতুন Node হবে
//             rear = newNode;             // Rear নতুন Node হবে
//         }
//         else
//         {
//             rear->next = newNode;       // পুরোনো Rear-এর সাথে যুক্ত
//             rear = newNode;             // Rear Update
//         }
//     }

//     // Pop Function: Delete
//     void pop()
//     {
//         if (front == NULL)              // Queue খালি কি না
//         {
//             cout << "Underflow" << endl;
//             return;                     // Function বন্ধ
//         }

//         Node *temp = front;             // Front-এর Address Save

//         front = front->next;            // Front পরবর্তী Node-এ যাবে

//         if (front == NULL)              // Queue খালি হয়ে গেলে
//         {
//             rear = NULL;                // Rear-ও NULL হবে
//         }

//         delete temp;                    // পুরোনো Node Delete
//     }

//     // Display Function
//     void showQ()
//     {
//         if (front == NULL)              // Queue খালি কি না
//         {
//             cout << "Queue is Empty" << endl;
//             return;
//         }

//         Node *temp = front;             // Front থেকে শুরু

//         while (temp != NULL)            // যতক্ষণ Node আছে
//         {
//             cout << temp->data << " ";  // Data Print
//             temp = temp->next;          // পরবর্তী Node-এ যাবে
//         }

//         cout << endl;
//     }

//     // Front দেখানোর Function
//     void showFront()
//     {
//         if (front == NULL)
//         {
//             cout << "Queue is Empty" << endl;
//             return;
//         }

//         cout << "Front = " << front->data << endl;
//     }

//     // Rear দেখানোর Function
//     void showRear()
//     {
//         if (rear == NULL)
//         {
//             cout << "Queue is Empty" << endl;
//             return;
//         }

//         cout << "Rear = " << rear->data << endl;
//     }
// };

// // Main Function
// int main()
// {
//     Queue q;                  // Queue Class-এর Object তৈরি

//     q.push(10);               // 10 Insert
//     q.push(20);               // 20 Insert
//     q.push(30);               // 30 Insert
//     q.push(40);               // 40 Insert

//     cout << "Queue: ";
//     q.showQ();                // Queue Display

//     q.pop();                  // প্রথম Element Delete

//     cout << "After Pop: ";
//     q.showQ();                // Updated Queue Display

//     q.showFront();            // Front দেখাবে
//     q.showRear();             // Rear দেখাবে

//     return 0;
// }







// #include <bits/stdc++.h>
// using namespace std;


//   class node{
//     public:
//         int data;
//         node *next;

//         node(int item)
//         {
//             data = item;
//             next = NULL;
//         }
//   };

//   class Myqueue{
//       node *front = NULL;
//       node *rear = NULL;
     
//       Myqueue()
//       {
//           front = NULL;
//           rear = NULL;
//       }


      
//   };
// int main() {
    
//     return 0;
// }



#include <bits/stdc++.h>
using namespace std;

int main()
{
    string s;
    cin >> s;

    stack<char> st;

    for (int i = 0; i < s.length(); i++)
    {
        char ch = s[i];

        if (ch == '(' || ch == '{' || ch == '[')
        {
            st.push(ch);
        }
        else
        {
            if (st.empty())
            {
                cout << "Invalid";
                return 0;
            }

            char top = st.top();

            if ((ch == ')' && top == '(') ||
                (ch == '}' && top == '{') ||
                (ch == ']' && top == '['))
            {
                st.pop();
            }
            else
            {
                cout << "Invalid";
                return 0;
            }
        }
    }

    if (st.empty())
        cout << "Valid";
    else
        cout << "Invalid";

    return 0;
}