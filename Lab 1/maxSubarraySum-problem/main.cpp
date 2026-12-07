#include <iostream>
#include <vector>
using namespace std;
int maxSubarraySum(vector<int> nums,int w);
int main()
{
    vector<int> nums = {1, 2, 5, 2, 8, 1, 5};
    int n=4;
    cout<<maxSubarraySum(nums,n)<<endl;
    return 0;
}
int maxSubarraySum(vector<int> nums,int w)
{
    if(nums.size()==0)
        return 0;
    if(w>nums.size())
        return 0;
    int tempSum=0,maxSum=0;
    for(int i=0; i<w; i++)
    {
        tempSum += nums[i];
    }
    maxSum=tempSum;
    for(int i=w; i<nums.size(); i++)
    {
        tempSum=tempSum-nums[i-w]+nums[i];
        if(tempSum>maxSum)
        {
            maxSum=tempSum;
        }
    }
    return maxSum;
}
