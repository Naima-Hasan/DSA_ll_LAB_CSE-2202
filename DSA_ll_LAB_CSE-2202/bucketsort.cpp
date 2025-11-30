//Optimized Bucket Sort 
#include <iostream>
#include <algorithm>
#include <cmath>
using namespace std;

// Insertion Sort function
void insertionSort(float arr[], int n) {
    for (int i = 1; i < n; i++) {
        float key = arr[i];
        int j = i - 1;
        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
    }
}

void bucketSort(float arr[], int n) {
    float max_val = *max_element(arr, arr + n);

    int bucketCount = n;                 // number of buckets
    int bucketCapacity = max(2, (int)ceil(sqrt(n))); // smaller bucket size

    float buckets[bucketCount][100];  // assume 100 capacity (enough for most cases)
    int count[bucketCount] = {0};     // track elements in each bucket

    // Distribute elements into buckets
    for (int i = 0; i < n; i++) {
        int index = (arr[i] * bucketCount) / (max_val + 1); 
        buckets[index][count[index]++] = arr[i];
    }

    // Sort each bucket using insertion sort
    for (int i = 0; i < bucketCount; i++) {
        if (count[i] > 0) {
            insertionSort(buckets[i], count[i]);
        }
    }

    // Concatenate buckets back into arr
    int idx = 0;
    for (int i = 0; i < bucketCount; i++) {
        for (int j = 0; j < count[i]; j++) {
            arr[idx++] = buckets[i][j];
        }
    }
}

int main() {
    float arr[] = {30.44, 5.90, 60, 1.50, 14.54, 22.78};
    int n = sizeof(arr) / sizeof(arr[0]);

    cout << "Original array: ";
    for (int i = 0; i < n; i++) cout << arr[i] << " ";
    cout << endl;

    bucketSort(arr, n);

    cout << "Sorted array:   ";
    for (int i = 0; i < n; i++) cout << arr[i] << " ";
    cout << endl;

    return 0;
}
