#include<bits/stdc++.h>
using namespace std;
int main(){
    multiset<int> ms; //sorted and stored duplicates;
    ms.insert(1); //{1}
    ms.insert(1); //{1,1}
    ms.insert(1); //{1,1,1}
    ms.insert(4); //{1,1,1,4}

    cout<<*(ms.begin())<<endl;
    cout<<*(ms.rbegin())<<endl;
    //But erase all the occurences:
    ms.erase(1); //{4}
    cout<<*(ms.begin())<<endl; //4

    //In case of single erase:
    //ms.erase(ms.find(1));
    //Rest all function is same as others

    unordered_set<int> os; //Not sorted but stores unique:
    //{1,2,3,4,5} //all are different



}