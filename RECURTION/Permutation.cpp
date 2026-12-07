#include <bits/stdc++.h>
using namespace std;

void solve(vector<int>& nums, vector<vector<int>>& ans, int idx)
{
    // Base Case
    if(idx == nums.size())
    {
        ans.push_back(nums);
        return;
    }

    // Loop
    for(int i = idx; i < nums.size(); i++)
    {
        // Swap
        swap(nums[idx], nums[i]);

        // Recursion
        solve(nums, ans, idx + 1);

        // Backtracking
        swap(nums[idx], nums[i]);
    }
}

vector<vector<int>> permute(vector<int>& nums)
{
    vector<vector<int>> ans;

    solve(nums, ans, 0);

    return ans;
}

int main()
{
    vector<int> nums = {1, 2, 3};

    vector<vector<int>> ans = permute(nums);

    // Print all permutations
    for(auto v : ans)
    {
        for(int val : v)
        {
            cout << val << " ";
        }
        cout << endl;
    }

    return 0;
}




// #include <bits/stdc++.h>
// using namespace std;

// void getpermut(vector<int> &arr, vector<vector<int>> &ans,int index)
// {
     

//     if (index == arr.size())
//     {
//         ans.push_back({arr});
//         return ;
//     }

//     for (int i = index; i < arr.size();i++)
//     {
//         swap(arr[index], arr[i]);
//         getpermut(arr, ans, index + 1);
//         swap(arr[index], arr[i]);  //back traking

//     }

//     return;
// }

// vector<vector<int>> permute(vector<int>& arr)
// {
//     vector<vector<int>> ans;
//     getpermut(arr, ans, 0);
//     return ans;
// }
// int main() {
//     vector<int> arr = {1, 2, 3};
//     vector<vector<int>> ans = permute(arr);

//     for (auto v:ans)
//     {
//         for(auto val:v)
//         {
//             cout << val<<" ";
//         }
//         cout << endl;
//     }

//     return 0;
// }