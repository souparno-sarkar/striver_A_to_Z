#include<bits/stdc++.h>
using namespace std;

int search_pos(vector<int>& nums , int res)
{
    int l = 0 , h = nums.size()-1 , idx = -1;
    while(l <= h)
    {
        int mid = l + (h-l)/2;
        if(nums[mid] == res)
        {
            idx = mid;
            return idx;
        }
        else if(nums[mid] < res) l = mid+1;
        else h = mid-1;
    }
    return l;
}

int main()
{
    vector<int> nums = {1, 3, 5, 6};
    int res = 2;
    cout << search_pos(nums , res);
}