#include<iostream>
#include<vector>
using namespace std;

class Merge{
    private:

    vector<int>arr1;
    vector<int>arr2;
    vector<int>arr3;
    
    public:
    void set1(vector<int>& arr){
        this->arr1=arr;
    }
    void set2(vector<int>& arr){
        this->arr2=arr;
    }

    void mergePerform(){
        arr3.resize(arr1.size()+arr2.size());
        for(int i =0;i<arr1.size();i++){
            arr3[i] = arr1[i];
        }
        for(int i =0;i<arr2.size();i++){
            arr3[arr1.size() + i] = arr2[i];
        }
        dis();
        
    }
    void dis(){
        for(int i =0;i<arr3.size();i++){
            cout<<arr3[i]<<" ";
        }
    }

};

int main(){
    vector<int>arr1={1,2,3,4};
    vector<int>arr2={5,6,7,8};

    Merge ob;
    ob.set1(arr1);
    ob.set2(arr2);
    ob.mergePerform();
}

/*int main(){
    int n;
    // cin>>n;
    vector<int>arr1={11,21,23,43,23,43,12,34,2,1};
    vector<int>arr2={23,34,45,76,8,65,4,56,45,5,7};
    vector<int>arr3(arr1.size()+arr2.size());

    for(int i=0;i<arr1.size();i++){
        arr3[i]=arr1[i];
    }
    for(int i=0;i<arr2.size();i++){
        arr3[arr1.size()+i] = arr2[i];
    }
    for(int i=0;i<arr3.size();i++){
        cout<<arr3[i]<<"  ";
    }
    
}*/