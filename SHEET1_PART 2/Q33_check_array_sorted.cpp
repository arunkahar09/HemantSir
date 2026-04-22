#include <iostream>
#include <vector>
using namespace std;

int isSorted(vector<int> &arr) {
    if (arr.size() <= 1) return 1;

    for (int i = 0; i < arr.size() - 1; i++) {
        if (arr[i] > arr[i + 1]) {
            return 0;
        }
    }
    return 1;
}

int main() {
    vector<int> arr = {1, 5, 10, 20, 50};
    
    int check = isSorted(arr);
    
    if (check == 1) {
        cout << "ascending order." << endl;
    } else {
        cout << "not sorted." << endl;
    }
    
    return 0;
}
