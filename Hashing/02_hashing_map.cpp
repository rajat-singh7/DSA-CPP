#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cout<<"enter the size of array:"<<endl;
    cin>>n;
    cout<<"enter the elements of array:"<<endl;
    int arr[n];
    for(int i = 0;i<n;i++){
        cin>>arr[i];
    }

    //Precompute:Using map (Stored as sorted order)
    unordered_map<int,int> mpp;
    for(int i = 0;i<n;i++){
        mpp[arr[i]]++;
    }

    //iterate the map
    for(auto it:mpp){
        cout<<it.first<<" "<<it.second<<endl;
    }

    int query;
    cout<<"Enter the number of queries you have:"<<endl;
    cin>>query;
    while(query--){
        int number;
        cin>>number;
        //fetching 
        cout<<mpp[number]<<endl;
    }

}