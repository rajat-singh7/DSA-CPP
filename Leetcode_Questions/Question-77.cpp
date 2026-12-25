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
//TC = O(square root n):
class Solution {
public:
    bool checkPerfectNumber(int num) {
        if(num<=1) return false;
        int sum = 1; //1 is factor of every number
        for(int i = 2;i*i<=num;i++){
            if(num%i==0){
                sum += i;
                if(num/i!=i){ //For ignoring the same pair condition
                    sum += num/i;
                }
            }
        }
        return sum==num;
    }
};