#include<bits/stdc++.h>
using namespace std;
int main(){
    deque<int> deq;
    deq.push_back(10); //{10}
    deq.emplace_back(20); //{10,20}
    deq.push_front(11); //{11,10,20}
    deq.emplace_front(12); //{12,11,10,20};

    deq.pop_back(); //{12,11,10}
    deq.pop_front(); //{11,10}

    //Rest function is as similar as vector functions
}