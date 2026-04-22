#include <iostream>
#include <vector>
using namespace std;

void replaceZeros(vector<int> &arr) {
    for(int i=0;i<arr.size();i++){
        if (arr[i] == 0) arr[i] =1;
    }
}

int main() {
    int n ;
    cin>>n;
    vector<int>arr ={1,0,3,40,57,-1 , 0,0 ,0 ,3,0};

    cout<<"Original Array \n";
    for(int i=0;i<arr.size();i++){
        cout<<arr[i]<<" ";
    }
    replaceZeros(arr);

    cout<<"New Array  \n";
    for(int i=0;i<arr.size();i++){
        cout<<arr[i]<<" ";
    }

}
