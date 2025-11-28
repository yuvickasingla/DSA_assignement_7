// Name: Yuvicka
// Roll No: 1024240016

#include <iostream>
using namespace std;

int main() {
    int arr[100], n;

    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter elements: ";
    for (int i = 0; i < n; i++)
        cin >> arr[i];

    int start = 0, end = n - 1;

    while (start < end) {
        int minIndex = start;
        int maxIndex = start;

        // Find minimum and maximum in the current range
        for (int i = start; i <= end; i++) {
            if (arr[i] < arr[minIndex])
                minIndex = i;
            if (arr[i] > arr[maxIndex])
                maxIndex = i;
        }

        // Move minimum element to its correct position (start)
        swap(arr[start], arr[minIndex]);

        // If max element was swapped because it was at start, fix its index
        if (maxIndex == start)
            maxIndex = minIndex;

        // Move maximum element to its correct position (end)
        swap(arr[end], arr[maxIndex]);

        // Shrink the boundaries
        start++;
        end--;
    }

    cout << "\nSorted Array: ";
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";

    return 0;
}

