//Leetcode Question 387:
//First Unique Character in a String:
//TC = O(n):
//SC = O(1):
//Optimal Approach to solve this problem:
#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int firstUniqChar(string s) {
        unordered_map<char,int> data;
        for(int i = 0;i<s.length();i++){
            data[s[i]]++;
        }
        for(int i = 0;i<s.length();i++){
            if(data[s[i]]==1) {
                return i;
            }
        }
        return -1;
    }
};
int main(){
    return 0;
}