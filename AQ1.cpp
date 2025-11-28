// Name: Yuvicka
// Roll No: 1024240016

// Selection Sort
// #include <iostream>
// using namespace std;

// int main() {
//     int arr[100], n;

//     cout << "Enter number of elements: ";
//     cin >> n;

//     cout << "Enter elements: ";
//     for (int i = 0; i < n; i++)
//         cin >> arr[i];

//     // Selection Sort
//     for (int i = 0; i < n - 1; i++) {
//         int minIndex = i;

//         // Find index of smallest element in unsorted part
//         for (int j = i + 1; j < n; j++) {
//             if (arr[j] < arr[minIndex])
//                 minIndex = j;
//         }

//         // Swap smallest element with first unsorted position
//         if (minIndex != i)
//             swap(arr[i], arr[minIndex]);
//     }

//     cout << "\nSorted Array: ";
//     for (int i = 0; i < n; i++)
//         cout << arr[i] << " ";

//     return 0;
// }


// Insertion Sort
// #include <iostream>
// using namespace std;

// int main() {
//     int arr[100], n;

//     cout << "Enter number of elements: ";
//     cin >> n;

//     cout << "Enter elements: ";
//     for (int i = 0; i < n; i++)
//         cin >> arr[i];

//     // Insertion Sort
//     for (int i = 1; i < n; i++) {
//         int key = arr[i];  // Element to insert
//         int j = i - 1;

//         // Move elements greater than key to one position ahead
//         while (j >= 0 && arr[j] > key) {
//             arr[j + 1] = arr[j];
//             j--;
//         }

//         arr[j + 1] = key; // Insert key in correct position
//     }

//     cout << "\nSorted Array: ";
//     for (int i = 0; i < n; i++)
//         cout << arr[i] << " ";

//     return 0;
// }



// Bubble Sort
// #include <iostream>
// using namespace std;

// int main() {
//     int arr[100], n;

//     cout << "Enter number of elements: ";
//     cin >> n;

//     cout << "Enter elements: ";
//     for (int i = 0; i < n; i++)
//         cin >> arr[i];

//     // Bubble Sort
//     for (int i = 0; i < n - 1; i++) {
//         bool swapped = false;

//         for (int j = 0; j < n - 1 - i; j++) {
//             if (arr[j] > arr[j + 1]) {
//                 swap(arr[j], arr[j + 1]);
//                 swapped = true;
//             }
//         }

//         // If no swap occurred, array is already sorted
//         if (!swapped)
//             break;
//     }

//     cout << "\nSorted Array: ";
//     for (int i = 0; i < n; i++)
//         cout << arr[i] << " ";

//     return 0;
// }


// Merge Sort
// #include <iostream>
// using namespace std;

// // Function to merge two sorted halves
// void merge(int arr[], int left, int mid, int right) {
//     int n1 = mid - left + 1;  
//     int n2 = right - mid;    

//     int L[n1], R[n2]; // Temporary arrays

//     // Copy data to temp arrays
//     for (int i = 0; i < n1; i++)
//         L[i] = arr[left + i];
//     for (int i = 0; i < n2; i++)
//         R[i] = arr[mid + 1 + i];

//     int i = 0, j = 0, k = left;

//     // Merge the two arrays back into original array
//     while (i < n1 && j < n2) {
//         if (L[i] <= R[j])
//             arr[k++] = L[i++];
//         else
//             arr[k++] = R[j++];
//     }

//     // Copy remaining elements from Left
//     while (i < n1)
//         arr[k++] = L[i++];

//     // Copy remaining elements from Right
//     while (j < n2)
//         arr[k++] = R[j++];
// }

// // Recursive Merge Sort
// void mergeSort(int arr[], int left, int right) {
//     if (left < right) {
//         int mid = (left + right) / 2;

//         mergeSort(arr, left, mid);      // Sort first half
//         mergeSort(arr, mid + 1, right); // Sort second half

//         merge(arr, left, mid, right);   // Merge sorted halves
//     }
// }

// int main() {
//     int arr[100], n;

//     cout << "Enter number of elements: ";
//     cin >> n;

//     cout << "Enter elements: ";
//     for (int i = 0; i < n; i++)
//         cin >> arr[i];

//     mergeSort(arr, 0, n - 1);

//     cout << "\nSorted Array: ";
//     for (int i = 0; i < n; i++)
//         cout << arr[i] << " ";

//     return 0;
// }



// Quick Sort
// #include <iostream>
// using namespace std;

// // Function to partition the array
// int partition(int arr[], int low, int high) {
//     int pivot = arr[high];  // choosing last element as pivot
//     int i = low - 1;

//     for (int j = low; j < high; j++) {
//         // if element is smaller than pivot, swap it
//         if (arr[j] < pivot) {
//             i++;
//             swap(arr[i], arr[j]);
//         }
//     }

//     // place the pivot in correct position
//     swap(arr[i + 1], arr[high]);
//     return (i + 1);
// }

// // Recursive Quick Sort function
// void quickSort(int arr[], int low, int high) {
//     if (low < high) {
//         int pi = partition(arr, low, high);

//         quickSort(arr, low, pi - 1);  // Sort left subarray
//         quickSort(arr, pi + 1, high); // Sort right subarray
//     }
// }

// int main() {
//     int arr[100], n;

//     cout << "Enter number of elements: ";
//     cin >> n;

//     cout << "Enter elements: ";
//     for (int i = 0; i < n; i++)
//         cin >> arr[i];

//     quickSort(arr, 0, n - 1);

//     cout << "\nSorted Array: ";
//     for (int i = 0; i < n; i++)
//         cout << arr[i] << " ";

//     return 0;
// }
