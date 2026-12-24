//Leetcode Question 2520:
// Counts the digit that divide:
// Happy Because this whole problem is solely solved by me after a long back:
//Time Complexity = O(logn):
//Space Complexity = O(1):
#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int countDigits(int num) {
        int x = num;
        int count = 0;
        while(x>0){
            int digit = x%10;
            if(digit!=0 && num%digit==0){ //Handling the edge case if digit == 0
                count++;
            }
            x = x/10;
        }
        return count;
    }
};