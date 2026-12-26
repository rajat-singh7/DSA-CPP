#include<bits/stdc++.h>
using namespace std;
//Print from 1-N:
void Print(int i,int n){
    //base case:
    if(i>n){
        return ;
    }
    cout<<i<<" "<<endl;
    Print(i+1,n);
}

//Print in Reverse:
void ReversePrint(int i){
    //base case:
    if(i<1) return;
    cout<<i<<" "<<endl;
    ReversePrint(i-1);
}

//Print 1 to N By backtracking:
void BackTrackOneToN(int i){
    if(i<1) return ;
    BackTrackOneToN(i-1);
    cout<<i<<" "<<endl;
}

//Print N to 1 By backtracking:
void BackTrackNToOne(int i,int n){
    if(i>n) return ;
    BackTrackNToOne(i+1,n);
    cout<<i<<" "<<endl;
}

//Parameterised Recursion Sum:
void Sum(int i,int sum){
    if(i<1){
        cout<<"Sum by Parameterised Recursion = "<<sum<<endl;
        return ;
    }
    Sum(i-1,sum+i);
}

//Functional Recursion Sum:
int Sum2(int n){
    if(n==0) return 0;
    return n+Sum2(n-1);
}

//Factorial :
int fact(int n){
    if(n==0 || n==1) return 1;
    return n*fact(n-1);
}
//Problem on functional Recursion:
//Reverse the array--Two Pointer approach:
void ReverseArray(int left,int right,int arr[]){
    if(left>=right){
        return ;
    }
    swap(arr[left],arr[right]);
    ReverseArray(left+1,right-1,arr);
}

//Reverse the array--Single Pointer approach:
void ReverseArray2(int i,int nn,int array[]){
    if(i>=nn/2){
        return ;
    }
    swap(array[i],array[nn-i-1]);
    ReverseArray2(i+1,nn,array);
}

//check palindrome with the help of single pointer and recursion:
bool CheckPalindrome(int i,string &s){
    if(i>=s.size()/2) {return true;}
    if(s[i]!=s[s.size()-i-1]){
        return false;
    }
    return CheckPalindrome(i+1,s);
}

//Multiple Recursion Calls:
//TC = O(2^n):
//Fibbonacci series : Recursion
int Fibo(int n){
    if(n<=1) return n;
    return Fibo(n-1)+Fibo(n-2);

}
int main(){
    Print(1,5);
    ReversePrint(5);
    BackTrackOneToN(3); //1 2 3
    BackTrackNToOne(1,10);
    Sum(10,0); //i,sum = 0
    cout<<"Sum By functional Recursion = "<<Sum2(10)<<endl;
    cout<<"Factorial = "<<fact(5)<<endl;
    int arr[] = {1,2,3,4,5,6};
    int n = sizeof(arr)/sizeof(arr[0]); //24/4 = 6
    ReverseArray(0,n-1,arr);
    for(int num:arr){
        cout<<num<<" ";
    }
    cout<<endl;
    int array[] = {10,20,30,40,50};
    int nn = sizeof(array)/sizeof(array[0]);
    ReverseArray2(0,nn,array);
    for(int num:array){
        cout<<num<<" ";
    }

    string s = "MARKARAM";
    CheckPalindrome(0,s);
    cout<<"Fibbonacci = "<<Fibo(4);


    return 0;
}