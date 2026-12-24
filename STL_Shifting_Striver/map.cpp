#include<bits/stdc++.h>
using namespace std;
int main(){
    map<int,int> mpp; //Stored keys in sorted and unique way but values would be same
    map<pair<int,int>,int>mpp2;
    mpp[1] = 2;
    mpp.emplace(2,3);
    mpp.insert({5,6});
    mpp2[{4,0}] = 10;

    //traversing the map:
    for(auto it:mpp){
        cout<<it.first<<" "<<it.second<<endl;
    }

    // auto it = mpp.find(3);
    // cout<<*(it).second;
    //All left functions are same

    //Multi Map;
    multimap<int,int> mm; //stored similar keys 

    //unordered map:
    unordered_map<int,int> omap; //unique and unsorted keys stored by unordered map
    unordered_map<string,int> Data = {{"Rajat",18},{"Samiksha",17}};

    //Important function:
    int num = 7;
    int count = __builtin_popcount(num); //LeetCode 191
    cout<<count<<endl; //count binary 1 for 7 - 111(3):

    //Important function:
    string s = "123";
    do{
        cout<<s<<endl;
    }while(next_permutation(s.begin(),s.end()));

    //Important function:
    vector<int>v = {1,2,3,4};
    int maxi = *max_element(v.begin(),v.end());
    cout<<"Maximum Element = "<<maxi<<endl;



}
