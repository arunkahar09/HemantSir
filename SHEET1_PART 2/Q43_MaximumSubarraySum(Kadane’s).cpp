#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int maxSubArraySum(vector<int>& arr) {
    int max_so_far = arr[0], curr_max = arr[0];
    for (size_t i = 1; i < arr.size(); i++) {
        curr_max = max(arr[i], curr_max + arr[i]);
        max_so_far = max(max_so_far, curr_max);
    }
    return max_so_far;
}

int main() {
    vector<int> arr = {-2, -3, 4, -1, -2, 1, 5, -3};
    cout << maxSubArraySum(arr) << endl;
    return 0;
}
