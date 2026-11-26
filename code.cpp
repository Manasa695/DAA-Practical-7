#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int makingChange(vector<int>& coins, int amount) {
    vector<int> dp(amount + 1, 1e9);

    dp[0] = 0;

    for (int i = 1; i <= amount; i++) {
        for (int coin : coins) {
            if (coin <= i) {
                dp[i] = min(dp[i], dp[i - coin] + 1);
            }
        }
    }

    return dp[amount];
}

int main() {
    int n, amount;

    cout << "Enter the number of coin denominations: ";
    cin >> n;

    vector<int> coins(n);

    cout << "Enter the coin denominations:\n";
    for (int i = 0; i < n; i++) {
        cin >> coins[i];
    }

    cout << "Enter the amount: ";
    cin >> amount;

    int result = makingChange(coins, amount);

    if (result >= 1e9) {
        cout << "Change cannot be made for the given amount.";
    } else {
        cout << "\nMinimum number of coins required: " << result;
    }

    return 0;
}
