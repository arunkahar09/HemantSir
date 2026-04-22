#include<iostream>
#include<vector>
using namespace std ;

class check{
    public:
    string ispresent(vector<int>&arr,int target){
        for(int i=0;i<arr.size();i++){
            if(arr[i]==target) return "Is present\n";
        }
        return "not present\n";
    }
};

int main (){
    int n, target;
    cout<<"enter size of array and target\n";
    cin>>n>>target;
    
    vector<int>arr(n);
    for(int i=0;i<arr.size();i++){
        cin>>arr[i];
    }
    check ob;
    cout<<ob.ispresent(arr,target)<<endl;


}