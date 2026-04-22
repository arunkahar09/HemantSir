#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

int countSubarrays(vector<int>& arr, int k) {
    unordered_map<int, int> m;
    int count = 0, sum = 0;
    m[0] = 1;
    for (int x : arr) {
        sum += x;
        if (m.count(sum - k)) count += m[sum - k];
        m[sum]++;
    }
    return count;
}

int main() {
    vector<int> arr = {10, 2, -2, -20, 10};
    cout << countSubarrays(arr, -10) << endl;
    return 0;
}
