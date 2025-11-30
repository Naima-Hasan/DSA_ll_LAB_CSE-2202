
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int l;
    cout << "Enter rod length: ";
    cin >> l; // total given rod length

    int profit[l + 1];
    profit[0] = 0;

    cout << "Enter profits for each length (1 to " << l << "):\n";
    for (int i = 1; i <= l; i++)
    {
        cin >> profit[i];
    }

    int dp[l + 1][l + 1]; // stores optimal solution for subproblems

    for (int i = 0; i <= l; i++)
    { // i = current piece length
        for (int j = 0; j <= l; j++)
        { // j = total length remaining
            if (i == 0 || j == 0)
            {
                dp[i][j] = 0;
            }
            else if (i <= j)
            {

                dp[i][j] = max(dp[i - 1][j], profit[i] + dp[i][j - i]);
            }
            else
            {

                dp[i][j] = dp[i - 1][j];
            }
        }
    }

    cout << "\nMaximum Profit is: " << dp[l][l] << endl;

    return 0;
}