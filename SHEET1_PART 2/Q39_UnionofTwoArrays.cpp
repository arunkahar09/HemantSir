#include <iostream>
#include <vector>
#include <set>
using namespace std;

void findUnion(vector<int>& a, vector<int>& b) {
    set<int> s;
    for (int x : a) s.insert(x);
    for (int x : b) s.insert(x);
    for (int x : s) cout << x << " ";
}

int main() {
    vector<int> a = {1, 2, 3}, b = {2, 3, 4};
    findUnion(a, b);
    return 0;
}
