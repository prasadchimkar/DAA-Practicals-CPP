#include <iostream>
using namespace std;

int main() {
    int n, target;

    cout << "Enter number of elements: ";
    cin >> n;

    int arr[100];

    cout << "Enter array elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << "Enter target sum: ";
    cin >> target;

    bool dp[101][1001] = {false};

    // Sum 0 is always possible
    for (int i = 0; i <= n; i++) {
        dp[i][0] = true;
    }

    // Dynamic Programming
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= target; j++) {

            if (arr[i - 1] <= j) {
                dp[i][j] = dp[i - 1][j] ||
                           dp[i - 1][j - arr[i - 1]];
            }
            else {
                dp[i][j] = dp[i - 1][j];
            }
        }
    }

    if (dp[n][target]) {
        cout << "Subset with given sum exists.";
    }
    else {
        cout << "Subset with given sum does not exist.";
    }

    return 0;
}
