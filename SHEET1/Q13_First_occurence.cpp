#include<iostream>
#include<vector>
using namespace std;

int check(vector<int>& arr1,int tar){
    for(int i=0;i<arr1.size();i++){
        if(arr1[i] == tar) return i;
    }
}

int main(){
    int n ,tar;
    cin>>n;
    vector<int>arr1(n);
    for(int i=0;i<arr1.size();i++){
        cin>>arr1[i];
    }

    cout<<"Enter target ->";
    cin>>tar;
    cout<<check(arr1,tar);
}