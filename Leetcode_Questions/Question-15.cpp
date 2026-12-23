//Leetcode Problem 01:
//Two Sum:
//Today solving this problem by brute force approach:
//Hashmap is another approach for this problem:
#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n = nums.size();
        for(int i = 0;i<n;i++){
            for(int j = i+1;j<n;j++){
                if(nums[i]+nums[j]==target){
                    return{i,j};
                    
                }
            }
        }
        return {};
    }
};

//Two Pointer Approach(24-12-2026 00:11):
//TC = 	O(n log n)
//SC = O(n)
class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n = nums.size();
        vector<pair<int,int>> arr; //Value,index
        for(int i = 0;i<n;i++){
            arr.push_back({nums[i],i});
        }
        sort(arr.begin(),arr.end());
            int left = 0;
            int right = n-1;
            while(left<right){
                int sum = arr[left].first+arr[right].first;
                if(sum==target){
                    return {arr[left].second,arr[right].second};
                }
                else if(sum>target){
                    right--;
                }
                else{
                    left++;
                }
            }
        return {};
    }
};
int main() {
    Solution s;
    vector<int> nums = {2,7,4,8};
 return 0;
}