#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n ;
    cin>>n;
    int max =0 ;
    int min =-1 ;

    vector<int>arr(n);
    for (int i = 0; i < n; i++){
        cin>>arr[i];
        cout<<arr[i]<<"  ";
        if(arr[i]>max) max=arr[i];
        if (arr[i]<min) min =arr[i];
    }
    cout<<"max"<<max<<endl<<"min"<<min<<endl;
    
}