#include <iostream>
#include <vector>
using namespace std;

int findOnce(vector<int>& arr) {
    int res = 0;
    for (int x : arr) res ^= x;
    return res;
}

int main() {
    vector<int> arr = {2, 3, 5, 4, 5, 3, 2};
    cout << findOnce(arr) << endl;
    return 0;
}
