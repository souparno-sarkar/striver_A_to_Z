#include<bits/stdc++.h>
using namespace std;

int sol(vector<int>& nums)
{
    int l=0,h=nums.size()-1;
    while(l<h)
    {
        int mid = l+(h-l)/2;
        if(nums[mid] < nums[mid+1]) l = mid+1;
        else h = mid;
    }
    return l;
}

int main()
{
    vector<int> nums = {1,2,3,1};
    cout << sol(nums); 
}