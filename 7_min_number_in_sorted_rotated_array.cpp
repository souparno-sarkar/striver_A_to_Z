#include<bits/stdc++.h>
using namespace std;

int sol(vector<int>& nums)   // ---- >>>> TC  = O(n log n)
{
    int n = nums.size();
    int l = 0 , h = n-1 , res = INT_MAX;

    while(l<=h)
    {
        int mid = l+(h-l)/2;
        if(nums[mid] >= nums[l])
        {
            res = min(res,*min_element(nums.begin() , nums.begin()+mid+1));
            l = mid+1;
        }
        else
        {
            res = min(res , *min_element(nums.begin()+mid , nums.end()));
            h = mid-1;
        }
    }
    return res;
}

vector<int>  sol2(vector<int> nums)
{
    int l = 0 , h = nums.size()-1 , res = INT_MAX , idx = -1;

    while(l<h)
    {
        int mid = l+(h-l)/2;
        if(nums[mid] > nums[h]) l=mid+1;
        else h = mid;
        idx = l;
    }
    return {nums[l] , idx};
}

int main()
{
    vector<int> nums = {2,5,6,0,0,1,2};
    cout << sol(nums);
    cout << endl;
    vector<int> temp = sol2(nums);
    cout << temp[0] << " " << temp[1];
}