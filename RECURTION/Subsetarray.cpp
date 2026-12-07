#include <bits/stdc++.h>
using namespace std;

void subset(vector<int> arr, vector<int>ans,int i)
{
    if(i==arr.size())                //base case
    {
         for(int val:ans)
         {
             cout << val << " ";
         }
         cout << endl;
         return; 
    }
    
    //very importent part 


    ans.push_back(arr[i]);
    subset(arr, ans, i + 1);

    ans.pop_back();
    subset(arr, ans, i + 1);
}

int main()
{
    vector<int> arr = {5,6,7,8};
    
        vector<int> ans;
        subset(arr, ans, 0);
       
}