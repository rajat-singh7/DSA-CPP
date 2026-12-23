#include<bits/stdc++.h>
using namespace std;
int main(){
    stack<int> st; //stack works on LIFO(last in first out)
    st.push(10); //{10}
    st.push(20); //{10,20}
    st.push(30); //{10,20,30}
    st.push(40); //{10,20,30,40}
    st.emplace(50); //{10,20,30,40,50}

    st.pop();
    cout<<st.top()<<endl; //40
    cout<<st.size(); //4
    st.empty();
    stack<int> st1,st2;
    st1.swap(st2);
    

}