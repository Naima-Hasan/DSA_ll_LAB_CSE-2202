#include <bits/stdc++.h>
using namespace std;

int main() {
    int A[] = {1, 4, 7, 10};
    int B[] = {2, 3, 6, 9, 11};

    int n = 4;
    int m = 5;

    int C[n + m];
    int i = 0, j = 0, k = 0;

    // Merge while both arrays have elements
    while (i < n && j < m) {
        if (A[i] < B[j]) {
            C[k++] = A[i++];
        } else {
            C[k++] = B[j++];
        }
    }

    // Copy remaining elements from A (if any)
    while (i < n) {
        C[k++] = A[i++];
    }

    // Copy remaining elements from B (if any)
    while (j < m) {
        C[k++] = B[j++];
    }

    // Print merged array
    cout << "Merged Sorted Array: ";
    for (int x = 0; x < n + m; x++) {
        cout << C[x] << " ";
    }

    return 0;
}
