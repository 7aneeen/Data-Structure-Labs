#include <iostream>
#include <vector>
using namespace std;
vector<int> sumZero(const vector<int>& nums);

int main()
{
    vector<int> nums = {-1, 0, 1, 2};
    vector<int> res = sumZero(nums);

    if (!res.empty())
    {
        cout << "[" << res[0] << ", " << res[1] << "]" << endl;
    }
    else
    {
        cout << "No pair found" << endl;
    }
    return 0;
}
vector<int> sumZero(const vector<int>& nums)
{
    if (nums.empty())
        return {};
    int l = 0;
    int r = nums.size()-1;
    while(l<r)
    {
        int sum = nums[l]+nums[r];
        if(sum == 0 )
        {
            return{nums[l],nums[r]};
        }
        if(sum>0)
        {
            r--;
        }
        else
        {
            l++;
        }
    }
    return {};
}
