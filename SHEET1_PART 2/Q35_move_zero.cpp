#include <iostream>
#include <vector>
using namespace std;

void moveZerosToEnd(vector<int> &arr) {
    int nonZeroIndex = 0;

    for (int i = 0; i < arr.size(); i++) {
        if (arr[i] != 0) {
            int temp = arr[i];
            arr[i] = arr[nonZeroIndex];
            arr[nonZeroIndex] = temp;
            nonZeroIndex++;
        }
    }
}

int main() {
    vector<int> arr = {0, 1, 0, 3, 12};

    moveZerosToEnd(arr);

    for (int i = 0; i < arr.size(); i++) {
        cout << arr[i] << " ";
    }

    return 0;
}


/*#include <iostream>
#include <vector>
using namespace std;

void moveZeros(vector<int> &arr) {
    int pos = 0; // Pointer for the next non-zero element

    // Step 1: Fill positions with non-zero elements
    for (int i = 0; i < arr.size(); i++) {
        if (arr[i] != 0) {
            arr[pos] = arr[i];
            pos++;
        }
    }

    // Step 2: Fill the remaining space with zeros
    while (pos < arr.size()) {
        arr[pos] = 0;
        pos++;
    }
}

int main() {
    vector<int> arr = {1, 0, 3, 0, 12, 0, 5};
    
    moveZeros(arr);
    
    cout << "Array after moving zeros: ";
    for (int x : arr) {
        cout << x << " ";
    }
    
    return 0;
}
*/