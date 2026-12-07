#include <iostream>
#include <unordered_map>
#include <vector>
using namespace std;
bool same(const vector<int>& arr1,const vector<int>& arr2);
int main()
{
    vector<int> arr1={1,3,5};
    vector<int> arr2={9,25,1};

    cout<<same(arr1,arr2)<<endl;



    return 0;
}
bool same(const vector<int>& arr1,const vector<int>& arr2){
        if(arr1.size() != arr2.size())
            return false;

        unordered_map<int,int> freq1;
        for(int num : arr1)
            freq1[num]++;
        unordered_map<int,int> freq2;
        for(int num : arr2)
            freq2[num]++;
        for(auto num : freq1){
            if(freq1[num.first] != freq2[num.first*num.first] )
                return false;
        }
        return true;
    }
