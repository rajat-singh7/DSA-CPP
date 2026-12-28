//Leetcode Question 977:
//Squares of a Sorted array:
//Brute Force Approach:
//TC = O(nlogn):
//Sc = O(1):
#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        for(int i = 0;i<nums.size();i++){
            nums[i] = nums[i]*nums[i];
        }
        sort(nums.begin(),nums.end());
        return nums;
    }
};

//Optimal Approach:
//TC = O(n):
//Sc = O(1):
class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans(n);
        int left = 0;
        int right = n-1;
        int pos = n-1;
        for(int i = 0;i<nums.size();i++){
            if(abs(nums[left])>abs(nums[right])){
                ans[pos] = nums[left]*nums[left];
                pos--;
                left++;
            }
            else
            {
                ans[pos] = nums[right]*nums[right];
                pos--;
                right--;
            }
        }
        return ans;
    }
};