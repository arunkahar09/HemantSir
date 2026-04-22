#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n ;
    cin>>n;
    int target ;cout<<"Occ\n";
    cin>>target;
    cout<<"Replcement \n";
    int Rep;cin>>Rep;
    vector<int>arr(n);
    cout<<"enter element\n";
    for (int i = 0; i < n; i++){
        cin>>arr[i];
        if (arr[i]==target) arr[i]= Rep;
    }8

    cout<<"Occurance of  "<<target<<endl <<"is :"<<r<<endl;
    
}