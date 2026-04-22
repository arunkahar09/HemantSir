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
    sort(arr.begin(), arr.end());

    for (int i = 0;i<arr.size();i++){
    int count = 1;
    // Count consecutive identical elements
    while (i < arr.size() - 1 && arr[i] == arr[i + 1]) {
        count++;
        i++;
    }
    cout<<arr[i]<<" : "<<count<<endl;
    }
    for(int i=0;i<arr.size();i++) cout<<arr[i]<<" ";
    cout<<endl;
    return 0;
}
