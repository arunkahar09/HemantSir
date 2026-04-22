#include <iostream>
#include <vector>
using namespace std;

int Diff(vector<int> &arr) {
    if (arr.empty()) return 0;
    int minVal = arr[0];
    int maxVal = arr[0];

    for (int i = 0; i < arr.size(); i++) {
        if (arr[i] > maxVal) {
            maxVal = arr[i];
        }
        if (arr[i] < minVal) {
            minVal = arr[i];
        }
    }

    return maxVal - minVal;
}


int main() {
    int n ;
    // cin>>n;
    vector<int>arr ={1,0,3,40,57,-1 , 0,0 ,0 ,3,0};

    cout<<"Original Array \n";
    for(int i=0;i<arr.size();i++){
        cout<<arr[i]<<" ";
    }

    cout << "\nDifference: "; 
    int result =Diff(arr);
    cout<<result<<endl;

}
