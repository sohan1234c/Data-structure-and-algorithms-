#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n, mid = 0, beg = 0, end, f = 0;
    cin >> n;
    int a[100], item;
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    cin >> item; 
    for (int j = 0; beg <= end; j++)
    {
        mid = (beg + end) / 2;
        if (a[mid] == item)
        {
            cout << "found" << endl;
            f = 1;
            break;
        }
        else if (a[mid] > item)
        {
            end = mid - 1;
        }
        else
        {
            beg = mid + 1;
        }
    }

    if (f == 0)
    {
        cout << "not found";
    }
    return 0;
}