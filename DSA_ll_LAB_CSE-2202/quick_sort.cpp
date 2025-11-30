#include <iostream>
using namespace std;
void swapValues(int &a, int &b)
{
    int t = a;
    a = b;
    b = t;
}
int partitioning(int ara[], int low, int high)
{
    int pivot = ara[high];
    int i = low - 1;
    for (int j = low; j <= high - 1; j++)
    {
        if (ara[j] < pivot)
        {
            i++;
            swapValues(ara[i], ara[j]);
        }
    }
    swapValues(ara[i + 1], ara[high]);
    return i + 1;
}
void quickSort(int ara[], int low, int high)
{
    if (low < high)
    {
        int pivot = partitioning(ara, low, high);
        quickSort(ara, low, pivot - 1);
        quickSort(ara, pivot + 1, high);
    }
}
int main()
{
    int length;
    cin >> length;
    int ara[length];
    for (int i = 0; i < length; i++)
    {
        cin >> ara[i];
    }
    cout << "Array is:\n";
    for (int i = 0; i < length; i++)
    {
        cout << ara[i] << " ";
    }
    quickSort(ara, 0, length - 1);
    cout << "\nSorted Array is:\n";
    for (int i = 0; i < length; i++)
    {
        cout << ara[i] << " ";
    }
}