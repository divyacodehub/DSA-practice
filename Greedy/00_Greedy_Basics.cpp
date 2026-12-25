
#include <bits/stdc++.h>
using namespace std;

int minCoins(vector<int>& coins, int amount) {
    sort(coins.rbegin(), coins.rend());

    int count = 0;

    for (int coin : coins) {
        count += amount / coin;
        amount %= coin;
    }

    return count;
}

int main() {
    vector<int> coins = {1, 2, 5, 10};
    int amount = 18;

    cout << minCoins(coins, amount);

    return 0;
}
