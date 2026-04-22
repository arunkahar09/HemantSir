#include<iostream>
#include<vector>
using namespace std;

int main(){
    int n;
    cin>>n;

    vector<int>arr1(n);
    vector<int>arr2(n);

    for(int i=0;i<n;i++){
        cout<<"  Firat arr \n";
        cin>>arr1[i];
        cout<<"  sec arr \n";
        cin>>arr2[i];
    }

    for(int i=0;i<n;i++){
        if(arr1[i]%2 ==0) cout<<"Even array first " <<arr1[i]<<endl;
        if(arr2[i]%2 ==0) cout<<"Even array sec " <<arr2[i]<<endl;
        else cout<<"Odd number first "<<arr1[i]<<endl<<"sec odd "<<arr2[i]<<endl;
    }
}
