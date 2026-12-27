#include <bits/stdc++.h>
using namespace std;

// Problem  - In an array find that a number appears how many times?
// Brute force:
//  int Appearance_of_Number(int n,int arr[],int size){
//      int count = 0;
//      for(int i = 0;i<size;i++){
//          if(arr[i]==n) count++;
//      }
//      return count;
//  }
// Run But Not a good approach so Hashing is comes in game:
int main()
{
    // int arr[5] = {1,24,5,1,1};
    // int size = sizeof(arr)/sizeof(arr[0]);
    // cout<<Appearance_of_Number(1,arr,size)<<endl; //3

    // Hashing(Precomputation + Fetching):
    // int n;
    // cout << "enter the size of array:" << endl;
    // cin >> n;
    // int array[n];
    // cout << "Enter the element of array" << endl;
    // for (int i = 0; i < n; i++)
    // {
    //     cin >> array[i];
    // }

    // // Precomputing:
    // int hash[13] = {0};
    // for (int i = 0; i < n; i++)
    // {
    //     hash[array[i]] += 1;
    // }

    
    // int query;
    // cout << "enter the No of query:" << endl;
    // cin >> query;
    // while (query--)
    // {
    //     int number;
    //     cin >> number;
    //     // Fetch
    //     cout<<hash[number]<<endl;
    // }
    //ASCII
    // int x = 'A'; //65
    // cout<<x<<endl;

    //Charcter hashing:

    //Use this for both upper and lower case:hashh[s[i]];
    //Use this for only lower case:hashh[s[i]-'a'];
    string s;
    cin>>s;
    //precompute:
    int hashh[256] = {0};
    for(int i = 0;i<s.size();i++){
        hashh[s[i]]++;
    }
    int q;
    cin>>q;
    for(int i = 0;i<q;i++){
        char character;
        cin>>character;
        //fetching
        cout<<hashh[character]<<endl;
    }

}