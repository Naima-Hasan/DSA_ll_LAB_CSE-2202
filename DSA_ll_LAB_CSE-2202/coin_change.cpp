#include<bits/stdc++.h>
using namespace std;
int minCoins(int ara[], int capacity, int n)
{
    int dp[capacity + 1];
    for (int i = 0; i <= capacity; i++)
    {
        dp[i] = INT_MAX;
    }
    dp[0] = 0;

    for (int i = 0; i < n; i++)
    {
        int coin = ara[i];
        for (int j = coin; j <= capacity; j++)
        {
            if (dp[j - coin] != INT_MAX)
            {
                dp[j] = min(dp[j], dp[j - coin] + 1);
            }
        }
    }
    return dp[capacity] == INT_MAX ? -1 : dp[capacity];
}
int main()
{
    cout << "Enter Total Number of Coin: ";
    int n, capacity;
    cin >> n;
    cout << "Enter Capacity: ";
    cin >> capacity;
    int ara[n];
    cout << "Enter Coin Values: ";
    for (int i = 0; i < n; i++)
    {
        cin >> ara[i];
    }
    int result = minCoins(ara, capacity, n);
    if (result == -1)
    {
        cout << "It is not possible to make the sum with the given coins." << endl;
    }
    else
    {
        cout << "Minimum number of coins required to make the sum: " << result << endl;
    }
}