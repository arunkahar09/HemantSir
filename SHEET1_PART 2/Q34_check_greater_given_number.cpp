#include <iostream>
#include <vector>
using namespace std;

int countGreater(vector<int> &arr, int x) {
    int count = 0;
    for (int i = 0; i < arr.size(); i++) {
        if (arr[i] > x) {
            count++;
        }
    }
    return count;
}

int main() {
    vector<int> arr = {1, 5, 10, 20, 50};
    int target = 10;
    
    int result = countGreater(arr, target);
    
    cout  << target<<" "<< result << endl;
    
    return 0;
}
