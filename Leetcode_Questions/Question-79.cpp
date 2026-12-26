//Leetcode Question 326:
//Power of Three:
//TC = O(log3n) = O(logn):
//SC = O(1);
#include<bits/stdc++.h>
using namespace std;

//Iterative Approach:
class Solution {
public:
    bool isPowerOfThree(int n) {
        if(n<=0) return false;
        while(n%3==0){
            n /= 3;
        }
        return n==1;    
    }
};

//Recursive Approach:
//TC = O(logn):
//But SC = O(logn) here space complexity is High due to severe recursive calls:
class Solution {
public:
    bool isPowerOfThree(int n) {
        if(n<=0) return false;
        if(n==1) return true;
        if(n%3!=0) return false;
        return isPowerOfThree(n/3); 
    }
};