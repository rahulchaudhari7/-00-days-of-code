#include <iostream>
#include <utility>
#include <vector>
using namespace std;

int partition(vector<int>& values, int low, int high) {
    int pivot = values[high];
    int smallerEnd = low - 1;

    for (int index = low; index < high; ++index) {
        if (values[index] <= pivot) {
            ++smallerEnd;
            swap(values[smallerEnd], values[index]);
        }
    }

    swap(values[smallerEnd + 1], values[high]);
    return smallerEnd + 1;
}

void quickSort(vector<int>& values, int low, int high) {
    if (low >= high) return;

    int pivotIndex = partition(values, low, high);
    quickSort(values, low, pivotIndex - 1);
    quickSort(values, pivotIndex + 1, high);
}

int main() {
    int n;
    if (!(cin >> n) || n < 0) return 1;

    vector<int> values(n);
    for (int& value : values) {
        if (!(cin >> value)) return 1;
    }

    quickSort(values, 0, n - 1);

    cout << "Sorted array: ";
    for (int value : values) cout << value << ' ';
    cout << '\n';
    return 0;
}
