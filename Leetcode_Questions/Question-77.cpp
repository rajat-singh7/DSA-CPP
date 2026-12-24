//Leetcode Question 507:
// Perfect Number:
// Time Complexity for My first Approach  = O(n)
//Space Complexity = O(1);
#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    bool checkPerfectNumber(int num) {
        if(num<=1) return false;
        int sum = 0;
        for(int i = 1;i<num;i++){
            if(num%i==0){
                sum = sum+i;
            }
        }
        if(sum==num) return true;
        return false;
    }
};


//Optimal Approach:
