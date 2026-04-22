#include<iostream>
#include<vector>
using namespace std ;

int main(){
    vector<int>Arr ={12,1,324,3,46,23,123,43,2,52,12,3,241,3,2,35,9,7,86,56,8,4,3,6,2,5,6,2};
    int tar;cout<<"ENter Target\n";
    cin>>tar;

    for(int i=0 ;i<=Arr.size()-2;i++){
        for(int j=i+1;j<=Arr.size()-1;j++){
            if(Arr[i]+Arr[j] == tar) cout<<Arr[i]<<" "<<Arr[j]<<endl;
        }
    }
}