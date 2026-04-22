#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n ,sum;sum=0;
    cin>>n;

    vector<int>arr(n);
    for (int i = 0; i < n; i++){
        cin>>arr[i];
        sum = sum+arr[i];
        // cout<<"Sum of Element\n";
        cout<<arr[i]<<"  ";
    }
    cout<<"Sum "<<sum<<endl;
    cout<<"Average"<<sum/arr.size()<<endl;
    
}