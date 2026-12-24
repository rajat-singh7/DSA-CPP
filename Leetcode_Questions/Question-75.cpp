//Leetcode Question 1295:
// find numbers with even number of Digits:
// Solved by Me:(Optimal Approach)
//Time Complexity = O(n*d):
//Space Complexity = O(1):
#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int findNumbers(vector<int>& nums) {
        int ans = 0;
        for(int i = 0;i<nums.size();i++){
            int num = nums[i];
            int count = 0;
            while(num>0){
                count++;
                num /= 10;
            }
            if(count%2==0){
                ans++;
            }
        }
        return ans;
    }
};