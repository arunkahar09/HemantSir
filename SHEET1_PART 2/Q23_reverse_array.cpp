#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main(){
    vector<int>arr = {3,23,432,1,43,514,6,47,54,7,35,24,5,643,22,13,5};
    cout<<"Original Array \n";
    for(int i=0;i<arr.size();i++) cout<<arr[i]<<" ";
    cout<<endl;

    
    int start = 0;
    int end = arr.size() - 1;
    
    while (start < end) {
        int temp = arr[start];
        arr[start] = arr[end];
        arr[end] = temp;
    
        start++;
        end--;
    }

    for(int i=0;i<arr.size();i++) cout<<arr[i]<<" ";
    cout<<endl;
}
