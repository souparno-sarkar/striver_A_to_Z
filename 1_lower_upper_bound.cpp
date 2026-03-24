#include<bits/stdc++.h>
using namespace std;

int lower_bound(vector<int>& nums , int res)
{
    int l = 0 , h = nums.size()-1 , idx = -1;
    while(l <= h)
    {
        int mid  = l+(h-l)/2;
        if(nums[mid] == res)
        {
            idx = mid;
            h = mid-1;
        }
        else l = mid+1;
    }
    return idx;
}

int upper_bound(vector<int>& nums , int res)
{
    int l = 0 , h = nums.size()-1 , idx = -1;
    while(l <= h)
    {
        int mid  = l+(h-l)/2;
        if(nums[mid] == res)
        {
            idx = mid;
            l = mid+1;
        }
        else h = mid-1;
    }
    return idx;  
}

int main()
{
    vector<int> nums = {1,2,2,3};
    int res = 2;
    cout << lower_bound(nums , res) << endl;
    cout << upper_bound(nums , res);
}