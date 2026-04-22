#include<iostream>
#include<vector>
using namespace std;

void solve(int n){
    vector<int>arr(n);
    for(int i =0;i<n;i++){
        cin>>arr[i];
    }
    vector<int>arr2 = arr;
    for(int i=0;i<n;i++){
        cout<<arr[i]<<endl;
    }
}

void sol2(int n){
    int arr1[n];
    int arr2[n];
    for(int i=0;i<n;i++){
        cin>>arr1[i];
    }

    for(int i=0;i<n;i++){
        arr2[i]=arr1[i];
    }
    for(int i=0;i<n;i++){
        cout<<arr2[i]<<endl;
    }
}

int main(){
    int n;
    cin>>n;
    solve(n);
}