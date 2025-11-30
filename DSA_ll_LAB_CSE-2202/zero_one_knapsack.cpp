#include <iostream>
#include <algorithm>
using namespace std;
struct Node
{
    int weight, profit;
};

int knapsack(int capacity, Node items[], int n)
{
    if (n == 0 || capacity == 0)
    { 
        return 0;
    }
    if (items[n - 1].weight > capacity)
    {
        return knapsack(capacity, items, n - 1);
    }
    else
    {
        int include = items[n - 1].profit + knapsack(capacity - items[n - 1].weight, items, n - 1); 
        int exclude = knapsack(capacity, items, n - 1);                                             
        return max(include, exclude);
    }
}

int main()
{
    int n, capacity;
    cout << "Enter Knapsack Capacity: ";
    cin >> capacity;
    cout << "Enter Number of Items: ";
    cin >> n;
    Node items[n];
    cout << "Enter items weight and profit:\n";
    for (int i = 0; i < n; i++)
    { 
        cin >> items[i].weight >> items[i].profit;
    }
    int maxProfit = knapsack(capacity, items, n);
    cout << "\nMaximum Profit: " << maxProfit << endl;
}
