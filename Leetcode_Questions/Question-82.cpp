//Leetcode Question 2351:
//First Letter to appear Twice:
//TC = O(n):
//Sc = O(1):
//Optimal Solution:
#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    char repeatedCharacter(string s) {
        int freq[26] = {0}; //Why array Beacause of lowercase letters is fixed
        for(int i = 0;i<s.length();i++){
            freq[s[i]-'a']++;
            if(freq[s[i]-'a']==2){
                return s[i];
            }
        }
        return s[0];
    }
};