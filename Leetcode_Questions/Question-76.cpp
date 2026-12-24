//Leetcode Question 258:
//Add Digits:
//Time Complexity = O(logn):
//Space complexity = O(1):
//This is not a optimal approach but Good for today:
#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int addDigits(int num) {
        while(num>=10){
            int ans = 0;
            while(num>0){
                int digit = num%10;
                ans = ans+digit;
                num /= 10;
            }
            num = ans;
        }
        return num;
    }
};