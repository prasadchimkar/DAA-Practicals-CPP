
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

// Function to find minimum number of coins
int minCoins(vector<int>& coins, int amount) {
    vector<int> dp(amount + 1, amount + 1);

    dp[0] = 0;

    for (int i = 1; i <= amount; i++) {
        for (int coin : coins) {
            if (coin <= i) {
                dp[i] = min(dp[i], dp[i - coin] + 1);
            }
        }
    }

    if (dp[amount] == amount + 1)
        return -1;

    return dp[amount];
}

// Function to count total ways
int countWays(vector<int>& coins, int amount) {
    vector<int> dp(amount + 1, 0);

    dp[0] = 1;

    for (int coin : coins) {
        for (int i = coin; i <= amount; i++) {
            dp[i] += dp[i - coin];
        }
    }

    return dp[amount];
}

int main() {
    int n, amount;

    cout << "Enter number of coins: ";
    cin >> n;

    vector<int> coins(n);

    cout << "Enter coin values: ";
    for (int i = 0; i < n; i++) {
        cin >> coins[i];
    }

    cout << "Enter target amount: ";
    cin >> amount;

    if (amount < 0 || n <= 0) {
        cout << "Invalid input!" << endl;
        return 0;
    }

    for (int coin : coins) {
        if (coin <= 0) {
            cout << "Coin values must be positive!" << endl;
            return 0;
        }
    }

    cout << "\nMinimum Coins: "
         << minCoins(coins, amount) << endl;

    cout << "Total Ways: "
         << countWays(coins, amount) << endl;

    return 0;
}
