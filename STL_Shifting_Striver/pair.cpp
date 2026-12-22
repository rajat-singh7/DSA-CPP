#include<bits/stdc++.h>
using namespace std;
int main(){
    pair<int,int> p = {1,5};
    cout<<p.first<<" "<<p.second<<endl;
    //Nested pairs:
    pair<int,pair<int,int>> pp = {1,{2,3}};
    cout<<pp.first<<" "<<pp.second.first<<" "<<pp.second.second<<endl;
    pair<int,int> arr[] = {{1,2},{3,4},{5,6}};
    cout<<arr[1].second<<endl; //4
}