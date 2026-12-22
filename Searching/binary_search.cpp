#include <iostream>
#include <vector>
using namespace std;

// Binary search requires sorted input. Returns -1 when target is absent.
int binarySearch(const vector<int>& values, int target) {
    int low = 0, high = static_cast<int>(values.size()) - 1;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (values[mid] == target) return mid;
        if (values[mid] < target) low = mid + 1;
        else high = mid - 1;
    }
    return -1;
}

int main() {
    vector<int> values{2, 5, 8, 12, 16, 23, 38, 56};
    int target;
    cout << "Enter target: ";
    if (!(cin >> target)) return 1;
    int index = binarySearch(values, target);
    if (index == -1) cout << "Element not found\n";
    else cout << "Found at index " << index << '\n';
}