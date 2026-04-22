#include<iostream>
#include<vector>
using namespace std;

int main(){
    vector<int>arr={1,2,3,4,5,6,7,8,9};

    for(int i=0;i<arr.size();i++) cout<<arr[i]<<" ";cout<<endl;
    // right shift 
    int last = arr[arr.size()-1];
    for (int i=arr.size()-1;i>0;i--){
    arr[i]=arr[i-1];
    }
    arr[0]=last;
    for(int i=0;i<arr.size();i++) cout<<arr[i]<<" ";cout<<endl;

    // left shift
    int First= arr[0];
    for (int i = 0; i < arr.size() - 1; i++){
    arr[i] = arr[i +2];
    }
    arr[arr.size()-1] = First;
    for(int i=0;i<arr.size();i++) cout<<arr[i]<<" ";cout<<endl;


}
