#include <iostream>
#include <unordered_map>
#include <math.h>
using namespace std;
int findLongestSubstring(string s);
int main()
{

    cout << findLongestSubstring("thisisawesome") << endl; // 6
    cout << findLongestSubstring("rithmschool") << endl;   // 7
    cout << findLongestSubstring("bbbbbb") << endl;        // 1
    cout << findLongestSubstring("") << endl;              // 0
    return 0;
}
int findLongestSubstring(string s){
    unordered_map<char,int> freq ;
    int left=0,maxLen=0,curLen=0;

    for(int right=0;right<s.size();right++){
        char ch=s[right];
        freq[ch]++;
        while(freq[ch]>1){
            freq[s[left]]--;
            left++;
        }
        curLen=right-left+1;
        maxLen=max(maxLen,curLen);
    }

    return maxLen;
}
