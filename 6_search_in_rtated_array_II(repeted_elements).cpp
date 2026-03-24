#include<bits/stdc++.h>
using namespace std;

bool search(vector<int>& nums , int res)
{
    int l = 0, h = nums.size()-1;
    while(l <= h)
    {
        int mid = l+(h-l)/2;
        if(nums[mid] == res)
            return true;
        
        if(nums[mid] == nums[l] && nums[mid] == nums[h])
        {
            l++;
            h--;
        }
        else if(nums[l] <= nums[mid]) // ---->> LEFT PART OF THE ARRAY IS SORTED
        {
            if(nums[mid] >= res && nums[l] <= res)
                h = mid-1;
            else
                l = mid+1;
        }
        else
        {
            if(nums[h] >= res && nums[mid] <= res)
                l = mid+1;
            else
                h = mid-1;
        }
    }
    return false;
}

int main()
{
    int res = 2;
    vector<int> nums = {3,1,2,3,3,3,3};
    bool ch = search(nums, res);
    cout << 2345;
    ch ? cout << "TRUE" : cout << "FALSE";
}