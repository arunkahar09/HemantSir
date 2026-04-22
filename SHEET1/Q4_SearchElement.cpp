#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n ,target;
    cin>>n;

    vector<int>arr(n);
    for (int i = 0; i < n; i++){
        cin>>arr[i]; 
    }
    cout<<"Enter the terget \n";
    cin>>target;
    for(int i=0;i<n;i++){
        if(arr[i]==target) cout<<"Target \n "<<arr[i]<<'\n';
    }
    
}