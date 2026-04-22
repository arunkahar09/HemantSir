#include <iostream>
#include <vector>
#include <algorithm> 

using namespace std;

void printArray(vector<int>& arr){}
void rotateRight(vector<int> arr, int k) {
    int n = arr.size();
    if (n == 0) return;
    k = k % n; 

    reverse(arr.begin(), arr.end());
    reverse(arr.begin(), arr.begin() + k);
    reverse(arr.begin() + k, arr.end());

    cout << "Right Rotated by " << k << ": ";
    printArray(arr);
}

// Logic: Reverse first k -> Reverse remaining -> Reverse All
void rotateLeft(vector<int> arr, int k) {
    int n = arr.size();
    if (n == 0) return;
    k = k % n;

    reverse(arr.begin(), arr.begin() + k);
    reverse(arr.begin() + k, arr.end());
    reverse(arr.begin(), arr.end());

    cout << "Left Rotated by " << k << " : ";
    printArray(arr);
}

int main() {
    vector<int> original = {1, 2, 3, 4, 5, 6, 7};
    int k = 3;

    cout << "Original Array: ";
    printArray(original);

    // Testing Right Rotation
    rotateRight(original, k);

    // Testing Left Rotation
    rotateLeft(original, k);

    return 0;
}
