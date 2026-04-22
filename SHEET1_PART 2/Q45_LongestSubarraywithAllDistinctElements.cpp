#include <iostream>
#include <vector>
#include <unordered_map>
#include <algorithm>
using namespace std;

int longestUniqueSub(vector<int>& arr) {
    unordered_map<int, int> m;
    int res = 0, start = 0;
    for (int end = 0; end < arr.size(); end++) {
        if (m.count(arr[end])) start = max(start, m[arr[end]] + 1);
        m[arr[end]] = end;
        res = max(res, end - start + 1);
    }
    return res;
}

int main() {
    vector<int> arr = {1, 2, 1, 3, 2, 4, 4};
    cout << longestUniqueSub(arr) << endl;
    return 0;
}
