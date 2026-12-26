//Leetcode Question 342:
//Power of four:
// Same Pattern as Power of three:
//TC = O(logn):
//SC = O(1):
#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    bool isPowerOfFour(int n) {
        if(n<=0) return false;
        while(n%4==0){
            n = n/4;
        }
        return n==1;
    }
};

//recursive Approach:
class Solution {
public:
    bool isPowerOfFour(int n) {
        if(n<=0) return false;
        if(n==1) return true;
        if(n%4!=0) return false;
        return isPowerOfFour(n/4);
    }
};