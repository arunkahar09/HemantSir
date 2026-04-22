#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n ;
    cin>>n;
    int target ;cout<<"Occ\n";
    cin>>target;
    int count= 0;
    vector<int>arr(n);
    cout<<"enter element\n";
    for (int i = 0; i < n; i++){
        cin>>arr[i];
        if (arr[i]==target) count ++;
    }
    cout<<"Occurance of  "<<target<<endl <<"is :"<<count<<endl;
    
}