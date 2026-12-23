#include<bits/stdc++.h>
using namespace std;
int main(){
    queue<int> q;  //Works on FIFO(first In first out)
    q.push(2); //{2}
    q.push(3); //{2,3}
    q.emplace(4); //{2,3,4}
    q.back() += 5; //{2,3,9}
    cout<<q.front(); //2
    q.pop();
    cout<<q.front(); //3
    //size swap empty same as stack:
    

}