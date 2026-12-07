#include <bits/stdc++.h>
using namespace std;

int main()
{

    int a, n[100], f = 0, m;
    cin >> a;
    cin >> m;
    for (int i = 0; i < a; i++)
    {
        cin >> n[i];

        if (m == n[i])
        {
            f = 1;
        }
    }
    if (f == 1)
    {
        cout << "found";
    }

    else
    {
        cout << "not  found";
    }
    return 0;
}