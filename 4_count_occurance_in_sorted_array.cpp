#include<bits/stdc++.h>
using namespace std;

void upper_lower_bound(vector<int>& nums , int res)
{
    int l=0 , h=nums.size()-1 , idx_u = -1 , idx_l = -1;
    while(l <= h)  // lower bound
    {
        int mid = l+(h-l)/2;
        if(nums[mid] == res)
        {
            idx_l = mid;
            h = mid-1;
        }
        else l = mid+1;
    }
    l = 0 , h = nums.size()-1;
    while(l <= h)  // upper bound
    {
        int mid = l+(h-l)/2;
        if(nums[mid] == res)
        {
            idx_u = mid;
            l = mid+1;
        }
        else h = mid-1;
    }
    cout << (idx_u-idx_l)+1 << endl;
}

int main()
{
    vector<int> nums = {0, 0, 1, 1, 1, 2, 3};
    int res = 1;
    upper_lower_bound(nums , res);
}