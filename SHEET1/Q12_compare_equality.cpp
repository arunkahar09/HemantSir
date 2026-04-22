#include<iostream>
#include<vector>
using namespace std;

int main(){
    vector<int>arr1={1,3,4,5,6};
    vector<int>arr2={1,3,4,5,6};

    for(int i=0;i<arr1.size();i++){
        if(arr1[i] == arr2[i]) cout<<"Array is equal ";
        else cout<<"Array is unequal";
    }
}