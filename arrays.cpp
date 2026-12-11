#include <iostream>
using namespace std;

int findMin(int arr[], int n) {
    int minVal = arr[0];
    for (int i = 1; i < n; i++)
        if (arr[i] < minVal) minVal = arr[i];
    return minVal;
}

int findMax(int arr[], int n) {
    int maxVal = arr[0];
    for (int i = 1; i < n; i++)
        if (arr[i] > maxVal) maxVal = arr[i];
    return maxVal;
}

int main() {
    int arr[] = {12, 45, 3, 67, 23, 8, 91, 5};
    int n = sizeof(arr) / sizeof(arr[0]);

    cout << "Minimum value: " << findMin(arr, n) << endl;
    cout << "Maximum value: " << findMax(arr, n) << endl;
    return 0;
}