#include<bits/stdc++.h>
using namespace std;

vector<int> floor_ceil(vector<int> nums , int res)
{
    int l = 0 , h = nums.size()-1 , num_l = -1 ,  num_r = -1;
    while(l<=h)
    {
        int mid = l + (h-l)/2;
        if(nums[mid] == res)
        {
            return {nums[mid] , nums[mid]};
        }
        else if(nums[mid] < res)
        {
            num_l = nums[mid];
            l = mid+1;
        }
        else
        {
            num_r = nums[mid];
            h = mid-1;
        }
    } 
    return {num_l , num_r};
}

int main()
{
    int res = 5;
    vector<int> nums = {3,4,4,7,8,10};
    vector<int> temp = floor_ceil(nums , res);
    for(auto it : temp)
    {
        cout << it << " ";
    }
}