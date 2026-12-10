#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<long long> distance(n - 1);
    for (int i = 0; i < n - 1; ++i)
    {
        cin >> distance[i];
    }

    long long minPrice;
    cin >> minPrice;

    long long totalCost = minPrice * distance[0];
    for (int i = 1; i < n - 1; ++i)
    {
        long long price;
        cin >> price;

        minPrice = min(minPrice, price);
        totalCost += minPrice * distance[i];
    }

    cout << totalCost << '\n';
}