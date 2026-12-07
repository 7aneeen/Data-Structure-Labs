#include <iostream>
#include <vector>
using namespace std;
int minSubArrayLen(vector<int> nums,int target);

int main()
{
    int n =4;
    vector<int> nums={2, 3, 1, 2, 4, 3};
    cout<<minSubArrayLen(nums,n)<<endl;
    return 0;
}
int minSubArrayLen(vector<int> nums,int target)
{
    if(nums.size()==0)
        return 0;
    int s=0,sum=0;
    int minLen=INT_MAX;
    for (int e=0; e<nums.size(); e++)
    {
        sum+=nums[e];
        while(sum>=target)
        {
            int currentLen=e-s+1;
            if(minLen>currentLen)
            {
                minLen=currentLen;
            }
            sum-=nums[s];
            s++;
        }
    }
    if(minLen==INT_MAX)
    {
        return 0;
    }
    else
    {
        return minLen;
    }


}
