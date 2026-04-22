#include <iostream>
#include <vector>
using namespace std;

int findMajority(vector<int> &arr) {
    int res = 0, count = 1;
    for (int i = 1; i < arr.size(); i++) {
        if (arr[res] == arr[i]) count++;
        else count--;
        if (count == 0) { res = i; count = 1; }
    }
    int finalCount = 0;
    for (int x : arr) if (x == arr[res]) finalCount++;
    return (finalCount > arr.size() / 2) ? arr[res] : -1;
}

int main() {
    vector<int> arr = {3, 3, 4, 2, 4, 4, 2, 4, 4};
    cout << findMajority(arr) << endl;
    return 0;
}
