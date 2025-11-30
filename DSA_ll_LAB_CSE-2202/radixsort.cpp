
#include <iostream>
using namespace std;
int get_large(int arr[], int n) {
    int largest = arr[0];
    for (int i = 1; i < n; i++) {
        if (arr[i] > largest) {
            largest = arr[i];
        }
    }
    return largest;
}

void countingSortByDigit(int arr[], int n, int exp)
 {
    int count[10] = {0}; 

    // Count occurrences of each digit
    for (int i = 0; i < n; i++) {
        int digit = (arr[i] / exp) % 10;
        count[digit]++;
    }

    // Convert count[] into cumulative count
    for (int i = 1; i < 10; i++) {
        count[i] += count[i-1];
    }

    // Build the output array (stable sort go from right to left)
    int output[n];
    for (int i = n - 1; i >= 0; i--) {
        int digit = (arr[i] / exp) % 10;
        output[ --count[digit] ] = arr[i];
        
    }


    for (int i = 0; i < n; i++) {
        arr[i] = output[i];
    }
}

void radixSort(int arr[], int n) {
    int largest = get_large(arr, n);
    for (int exp = 1; largest / exp > 0; exp *= 10) {
        countingSortByDigit(arr, n, exp);
    }
}

int main() {
    int arr[] = {170, 45, 75, 90, 802, 24, 2, 66};
    int n = sizeof(arr) / sizeof(arr[0]);

    cout << "Original Array: ";
    for (int i = 0; i < n; i++)
     cout << arr[i] << " ";
    cout << endl;

    radixSort(arr, n);

    cout << "Sorted Array:   ";
    for (int i = 0; i < n; i++) 
      cout << arr[i] << " ";
    cout << endl;

    return 0;
}
