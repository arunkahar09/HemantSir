#include<iostream>
#include<vector>
using namespace std;
class solve{
    public:
    vector<int> even(vector<int>&arr){
        int evens =0,odds=0;
        for(int i=0;i<arr.size();i++){
            if(arr[i] % 2 ==0) evens++;
            else odds++;
        }
        return {evens,odds};

    }
};
int main(){
    int n;
    cin>>n;
    vector<int>arr(n);
    for(int i=0;i<arr.size();i++){
        cin>>arr[i];
    }
    solve ob;
    vector<int> result = ob.even(arr);
    cout<<result[0]<<endl<<result[1]<<endl;

}
