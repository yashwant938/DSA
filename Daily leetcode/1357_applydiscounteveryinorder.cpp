#include "../practice_tests.hpp"
using namespace std;

class Cashier {
    int n, discount, customers = 0;
    unordered_map<int, int> price;

public:
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) : n(n), discount(discount) {
        for (auto [id, cost] : views::zip(products, prices)) price[id] = cost;
    }

    double getBill(vector<int> product, vector<int> amount) {
        customers++;
        long long bill = 0;  // bill * 100 can be 2 * 10^10, too much for int
        for (auto [id, count] : views::zip(product, amount)) bill += price[id] * count;
        if (customers % n == 0) return bill * (100 - discount) / 100.0;
        return bill;
    }
};

int main() {
    practice::Tests tests;

    tests.check([] {
        vector<int> products = {1, 2}, prices = {10, 20};
        Cashier shop(2, 25, products, prices);
        return abs(shop.getBill({1, 2}, {2, 1}) - 40.0) < 1e-6;
    });

    tests.check([] {
        vector<int> products = {1, 2}, prices = {10, 20};
        Cashier shop(2, 25, products, prices);
        shop.getBill({1}, {1});
        return abs(shop.getBill({1, 2}, {2, 1}) - 30.0) < 1e-6;
    });

    return tests.finish();
}
