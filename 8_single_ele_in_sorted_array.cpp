/*Very good how to go left or right : 
problrm statement : Here the element are repetinng teice except one and we have to find that element
    step1 : note that here the no. are repeting in form of odd and even pairs 
    step2 : if the single no. is in the left of mid then it will disrupt the pair of odd and
            even no.
    step3 : So if the mid is even the arr[mid]==arr[mid+1] and satrt = start+2
    step4 : if mid is odd then make the mid even so mid--*/



#include<bits/stdc++.h>
using namespace std;

int sol(vector<int>& nums)
{
    int l=0 , h=nums.size()-1;
    
    while(l<h)
    {
        int mid = l+(h-l)/2;
        if(mid%2 == 1)
            mid--;
        if(mid%2 == 0 && nums[mid] == nums[mid+1])
            l=mid+2;
        else
            h=mid;
    }
    return nums[h];
}

int main()
{
    vector<int> nums = {1,1,2,3,3,4,4,8,8};
    cout << sol(nums);
}