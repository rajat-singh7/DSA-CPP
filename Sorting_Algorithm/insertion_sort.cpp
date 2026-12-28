#include<bits/stdc++.h>
using namespace std;
//TC = O(n^2) for average and worst case:
// O(n) for best case:
void insertion_sort(int arr[],int n){
    for(int i = 0;i<=n-1;i++){
        int j = i;
        while(j>0 && arr[j-1]>arr[j]){
            int temp = arr[j-1];
            arr[j-1] = arr[j];
            arr[j] = temp;
            j--;
        }
    }
}
int main(){
    int n;
    cout<<"enter number of elements:"<<endl;
    cin>>n;
    int arr[n];
    for(int i = 0;i<n;i++){
        cin>>arr[i];
    }

    insertion_sort(arr,n);
    for(int i = 0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}