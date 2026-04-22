#include <iostream>
#include <vector>
#include <set>
using namespace std;

void intersection(vector<int>& a, vector<int>& b) {
    set<int> s(a.begin(), a.end());
    for (int x : b) {
        if (s.count(x)) {
            cout << x << " ";
            s.erase(x);
        }
    }
}

int main() {
    vector<int> a = {1, 2, 2, 1}, b = {2, 2};
    intersection(a, b);
    return 0;
}
