#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main(){
    vector<int>arr = {3,23,432,1,43,514,6,47,54,7,35,24,5,643,22,13,5};
    cout<<"Original Array \n";
    for(int i=0;i<arr.size();i++) cout<<arr[i]<<" ";
    cout<<endl;
    for (int i = 0; i < arr.size(); i++) {
        for (int j = i + 1; j < arr.size(); ) {
            if (arr[i] == arr[j]) {
                arr.erase(arr.begin() + j); // Remove duplicate
            } else {
                j++;
            }
        }
    }
    for(int i=0;i<arr.size();i++) cout<<arr[i]<<" ";
    cout<<endl;
}
