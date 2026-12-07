#include <iostream>
#include <vector>
using namespace std;
int countUniqueValues(vector<int>& nums);
int main()
{
    vector<int> nums ={1,1,2,3};
    cout<<countUniqueValues(nums)<<endl;
    return 0;
}
int countUniqueValues(vector<int>& nums){
        if(nums.size()==0) return 0;
        int l=0;
        int r=l+1;
        while(r < nums.size()){
            if(nums[l] == nums[r]){
                r++;
            }else if(nums[l] != nums[r]){
                l++;
                nums[l]=nums[r];
                r++;
            }
        }
        return l+1;

    }
