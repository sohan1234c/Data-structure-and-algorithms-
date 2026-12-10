#include <bits/stdc++.h>
using namespace std;

int  MIN(int arr[] ,int k,int n )
{

   int  MINval = arr[k];
    int loc = k;
    for (int j = k; j < n;j++)
    {
         if (arr[j] < MINval)
        {
            MINval = arr[j];
            loc = j;
        }
    }
    return loc;
}



void selection(int arr[],int n)
{
    for (int k = 0; k < n;k++)
    {
        int loc = MIN(arr, k,n);       // karon MIN ta shudhu loc return korche

        int temp = arr[k];
        arr[k] = arr[loc];
        arr[loc] = temp;
    }
}

int main() {
    int n=7;
    int arr[n] = {12, 44, 16, 18, 8, 7, 17};
    for (int i = 0; i < n;i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
    selection(arr, n);
    for (int i = 0; i < n;i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
    return 0;
}