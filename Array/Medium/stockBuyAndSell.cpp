#include <bits/stdc++.h>
using namespace std;

// Best Time to Buy and Sell Stock (LC 121): Optimal O(n) time, O(1) space.
// Track the cheapest valley seen so far and test selling on every day.
int maxProfit(const vector<int>& prices) {
    if (prices.empty()) return 0;
    int minPrice = prices[0];
    int bestProfit = 0;
    for (int price : prices) {
        minPrice = min(minPrice, price);
        bestProfit = max(bestProfit, price - minPrice);
    }
    return bestProfit;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<int> prices(n);
    for (int i = 0; i < n; i++) cin >> prices[i];

    cout << maxProfit(prices) << '\n';
    return 0;
}
