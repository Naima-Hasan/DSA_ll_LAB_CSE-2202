#include<bits/stdc++.h>
using namespace std;

void mergeArrays(vector<int>& arr1, vector<int>& arr2) 
{
    int n = arr1.size();
    int m = arr2.size();
    int i = 0, j = 0;

    // temporary array to store merged result
    vector<int> merged;

    // merge elements in sorted order
    while (i < n && j < m) {
        if (arr1[i] <= arr2[j]) { 
            merged.push_back(arr1[i++]);
        } else {
            merged.push_back(arr2[j++]);
        }
    }

    // copy remaining elements from arr1
    while (i < n) merged.push_back(arr1[i++]);

    // copy remaining elements from arr2
    while (j < m) merged.push_back(arr2[j++]);

    // copy first n to arr1
    for (int k = 0; k < n; ++k) {
        arr1[k] = merged[k];
    }

    // copy remaining m to arr2
    for (int k = 0; k < m; ++k) {
        arr2[k] = merged[n + k];
    }
}

int main() {
    vector<int> arr1 = {1, 3, 5, 7};
    vector<int> arr2 = {2, 4, 6, 8};

    mergeArrays(arr1, arr2);

    for (int num : arr1) cout << num << ' ';
   // cout << endl;
    for (int num : arr2) cout << num << ' ';
    cout << endl;

    return 0;
}