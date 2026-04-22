#include<iostream>
#include<vector>
using namespace std;

int lastOccurence(vector<int>& arr1,int tar){
    int last = -1;
    for(int i=0;i<arr1.size();i++){
        if(arr1[i] == tar) last = i;
    }

    return last;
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
    cout<<lastOccurence(arr1,tar);
}