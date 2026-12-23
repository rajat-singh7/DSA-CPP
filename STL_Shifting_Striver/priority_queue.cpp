#include<bits/stdc++.h>
using namespace std;
int main(){
    priority_queue<int> pq; //largest at the top
    pq.push(10);
    pq.push(20);
    pq.push(30);
    pq.push(40);
    pq.push(50);
    cout<<pq.top();
    pq.pop(); //Removes 50:
    //This type of queue is called as Max heap:
    //swap size empty similar as other

    //Min Heap:
    priority_queue<int,vector<int>,greater<int>> pqq;
    pqq.push(2);
    pqq.push(3);
    pqq.push(6);
    cout<<pqq.top();

}