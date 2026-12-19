// Move all zeros to the end.

#include <iostream>
using namespace std;

int main() {
    int arr[] = {0, 1, 0, 3, 12};
    int n = 5;

    int j = 0;

    for (int i = 0; i < n; i++) {
        if (arr[i] != 0) {
            swap(arr[i], arr[j]);
            j++;
        }
    }

    cout << "Array after moving zeros: ";

    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}

// 3. Important concepts
// - i – traverses the complete array.
// - j – tracks the position where the next non-zero element should go.
// - swap() – exchanges two elements.
// Time Complexity: \(O(n)\)

// Space Complexity: \(O(1)\)
