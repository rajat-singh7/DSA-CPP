#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<int> v;
    v.push_back(1);
    v.emplace_back(2);
    // cout<<v[0];
    vector<int> vec(5,100); // size,elements
    //for copying a vector into another vector:
    vector<int> v2(vec);
    vector<int> vect = {20,10,30,37};
    cout<<vect[0]<<" "<<vect[1]<<endl;
    vector<int>::iterator it = vect.begin();
    it++;
    cout<<*(it)<<endl; //10 
    //An iterator is an object that lets you move through a container (like vector, list or set), and it is designed to behave like a pointer.
    it = it+2;
    cout<<*(it)<<endl; //37
    // vector<int>::iterator it1 = vect.end(); //Points to the position just after the last element.:
    // vector<int>::iterator it2 = vect.rend(); //Reverse iterator pointing to the position just before the first element in reverse traversal
    // vector<int>::iterator it3 = vect.rbegin(); //Reverse iterator pointing to the last element:
    //last two is not use any time just for learning purpose
    cout<<vect.back(); //37 last element
    vector<int> v1 = {20,30,40,50,60};
    
    // for(auto it = v1.begin();it!=v1.end();it++){
    //     cout<<*(it)<<" "<<endl;
    // }

    //erase Funtion of vector:
    v1.erase(v1.begin()+1); //30
    for(auto it = v1.begin();it!=v1.end();it++){
        cout<<*(it)<<" "<<endl;
    }       // 20 40 50 60 (Erase the element 30)

    //In case of multiple deletion:
    v1.erase(v1.begin()+1,v1.begin()+3); //[start,end)
    for(auto it = v1.begin();it!=v1.end();it++){
        cout<<*(it)<<" "<<endl;
    }       //20 60

    //Insert function:
    vector<int> place(2,100); // {100,100}
    place.insert(place.begin(),200); //{200,100,100}
    place.insert(place.begin()+2,2,5); //{200,5,5,100,100};
    
    //Insert a copy of vector:
    vector<int> copy(2,99);
    place.insert(place.begin(),copy.begin(),copy.end()); //{99,99,200,5,5,100,100}
    

    //Pop function:
    place.pop_back(); //Removes the last one:
    

    //swap function:
    place.swap(copy);
    for(auto iter = place.begin();iter!=place.end();iter++){
        cout<<*(iter)<<" ";
    } //99 99 
    copy.clear(); //erase The entire vector




    return 0;
}