#include <bits/stdc++.h>
using namespace std;

void INSERTION(int arr[] ,int n)
{
    arr[0] = INT_MIN;
    for (int k = 2; k < n;k++)
    {
        int temp = arr[k];
        int PTR = k-1;
        while(temp<arr[PTR])
        {
            arr[PTR + 1] = arr[PTR];
            PTR--;
        }
        arr[PTR + 1]=temp  ;
    }
}

int main() {
    int n = 7;
    int arr[n]={0, 23, 4, 55, 16, 30, 20};
    for (int i = 1; i < n;i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;

    INSERTION(arr, n);
    for (int i = 1; i < n;i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}






