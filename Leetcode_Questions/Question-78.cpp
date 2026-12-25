//Leetcode Question 728:
//Self Dividing Number:
//Time Complexity = O(n*logR)
//Space Complexity = O(1)
//Optimal Solution:
#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    vector<int> selfDividingNumbers(int left, int right) {
        vector<int> ans;
        for(int i = left;i<=right;i++){
            int temp = i;
            bool isselfDividing = true;
            while(temp>0){
                int digit = temp%10;
                //Rule 01 - Cannot contain 0:
                //Rule 02 - every digit of number is divisible by number 
                if(digit==0 || i%digit!=0){
                    isselfDividing = false;
                    break;
                }
                temp = temp/10;
            }
            if(isselfDividing){
                ans.push_back(i);
            }
        }
        return ans;
    }
};