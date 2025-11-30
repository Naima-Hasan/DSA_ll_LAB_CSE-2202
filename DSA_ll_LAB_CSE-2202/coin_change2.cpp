//How can we print the number of ways the coin can be chosen?
#include <bits/stdc++.h>
using namespace std;

int coinChange(int ara[], int capacity, int n)
{
    int dp[capacity + 1];
    for (int i = 0; i <= capacity; i++)
    {
        dp[i] = 0;
    }
    dp[0] = 1;

    for (int i = 0; i < n; i++)
    {
        int coin = ara[i];
        for (int j = coin; j <= capacity; j++)
        {
            dp[j] += dp[j - coin];
        }
    }
    return dp[capacity];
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
    int result = coinChange(ara, capacity, n);
    cout << "Number of Possible Ways: " << result << endl;
}
