#include <iostream>
#include <vector>
using namespace std;

void merge(vector<int>& values, int left, int middle, int right) {
    vector<int> leftPart(values.begin() + left, values.begin() + middle + 1);
    vector<int> rightPart(values.begin() + middle + 1, values.begin() + right + 1);

    int i = 0, j = 0, index = left;
    while (i < static_cast<int>(leftPart.size()) &&
           j < static_cast<int>(rightPart.size())) {
        if (leftPart[i] <= rightPart[j])
            values[index++] = leftPart[i++];
        else
            values[index++] = rightPart[j++];
    }

    while (i < static_cast<int>(leftPart.size())) values[index++] = leftPart[i++];
    while (j < static_cast<int>(rightPart.size())) values[index++] = rightPart[j++];
}

void mergeSort(vector<int>& values, int left, int right) {
    if (left >= right) return;

    int middle = left + (right - left) / 2;
    mergeSort(values, left, middle);
    mergeSort(values, middle + 1, right);
    merge(values, left, middle, right);
}

int main() {
    int n;
    if (!(cin >> n) || n < 0) return 1;

    vector<int> values(n);
    for (int& value : values) {
        if (!(cin >> value)) return 1;
    }

    mergeSort(values, 0, n - 1);

    cout << "Sorted array: ";
    for (int value : values) cout << value << ' ';
    cout << '\n';
    return 0;
}
