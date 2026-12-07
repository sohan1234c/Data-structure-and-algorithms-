#include <bits/stdc++.h>
using namespace std;
int q[6];
int n = 6;
int front = -1;    //intial
int rear = -1;

void push(int item)        

{ 
   /*1*/

    if ((front==0 && rear==n-1)||(rear==front-1))

    {
        cout << "Overflow";   
        return;
    }

   /*2*/  

   if (front == -1)           
    {
        front++;
        rear++;
    }

   /*3*/

    else if(rear==n-1)
    {
        rear = 0;
    }
 /*4*/ 

 else                
  {
      rear++;
  }                 
    q[rear] = item;     
}

void pop()
{
   /*1*/  
   
   if (front == -1)                 

    {
        cout << "underflow";
        return;
    }
    q[front] = 0;

   /*2*/ 
   
   if (front==rear)  
    {
        front = -1;
        rear = -1;
    }    

   /*3*/  
   
   else if(front == n-1)
    {
        front=0;
    }


   /*4*/  
   
   
   else{
        front++;
    }
}

void showQ()         //for showing array
{
    for (int i = 0; i < n;i++)
    {
        cout << q[i] << " ";
    }
    cout << endl;
}

int main()
{
    push(10);
    push(2);
    push(3);
    push(4);
    pop();
    showQ();
    
    cout <<"Front = " <<q[front] << endl;
    cout <<"Rear = "<< q[rear] << endl;

    return 0;
}
