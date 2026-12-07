#include <bits/stdc++.h>
using namespace std;

void tower(int n, int A, int B, int C,int& count)
{
    if (n == 1)
    {
        cout << A << "->" << C<<endl;
        count++;
        return;
    }

    tower(n - 1, A, C, B,count);

        cout << A << "->" << C<<endl;
      count++;

        tower(n - 1, B, A, C,count);


}

int main()
{
    int count = 0;
    tower(4, 1, 2, 3,count);
    cout << "Minimum move : " << count << endl;

    return 0;
}
