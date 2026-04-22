#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main(){
    vector<int>arr = {3,23,432,1,43,514,6,47,54,7,35,24,5,643,22,13,5};
    cout<<"Original Array \n";
    for(int i=0;i<arr.size();i++) cout<<arr[i]<<" ";
    cout<<endl;

    // sort(arr.begin(),arr.end());
    // for(int i=0;i<arr.size();i++) cout<<arr[i]<<" ";
    // cout<<endl;


    for (int i=0;i<arr.size();i++){
        for(int j=i+1;j<arr.size();j++){
            if (arr[i] > arr[j]) {
            int temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
            }
        }
    }
    for(int i=0;i<arr.size();i++) cout<<arr[i]<<" ";
    cout<<"\n"<<"Second Largest"<<endl;
    cout<<arr[arr.size()-2]<<endl;


    /*int largest = INT_MIN;
    int secondLargest = INT_MIN;

    for (int i = 0; i < arr.size(); i++) {
        if (arr[i] > largest) {
            secondLargest = largest;
            largest = arr[i];
        } 
        else if (arr[i] > secondLargest && arr[i] != largest) {
            secondLargest = arr[i];
        }
    }*/


}
