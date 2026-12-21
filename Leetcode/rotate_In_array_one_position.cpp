// Rotate an array by one position.


#include <iostream>
using namespace std;

int main() {
    int arr[] = {1, 2, 3, 4, 5};
    int n = 5;

    int last = arr[n - 1];

    for (int i = n - 1; i > 0; i--) {
        arr[i] = arr[i - 1];
    }

    arr[0] = last;

    cout << "Array after rotation: ";

    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}

// 3. Understand the logic
// - last stores the last element.
// - The for loop shifts every element one position to the right.
// - arr[0] = last places the last element at the beginning.
// 4. Complexity
// - Time Complexity: \(O(n)\)
// - Space Complexity: \(O(1)\)
