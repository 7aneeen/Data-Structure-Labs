#include <iostream>
#include <unordered_map>
using namespace std;
bool validAnagram(string s1, string s2);

int main()
{
    cout<<validAnagram("anagram", "nagaram");
    return 0;
}
bool validAnagram(string s1, string s2){
        if(s1.length() != s2.length())
            return false;
        unordered_map<char,int> freq1;
        unordered_map<char,int> freq2;
        for(char c : s1)
            freq1[c]++;
        for(char c : s2)
            freq2[c]++;
        for(auto i : freq1){
            char ch=i.first;
            if(freq1[ch] != freq2[ch])
                return false;
        }
        return true;
    }
