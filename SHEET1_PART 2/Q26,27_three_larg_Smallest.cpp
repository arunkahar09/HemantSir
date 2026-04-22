#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    vector<int> arr = {12, 45, 2, 67, 8, 34, 1, 90, 54, 23, 11};

    // 1. Sort the array
    sort(arr.begin(), arr.end());

    int n = arr.size();
    // 3. Print specific positions
    cout << "Third Smallest: " << arr[2] << endl;
    cout << "Third Largest: " << arr[n - 3] << endl;

    return 0;
}
