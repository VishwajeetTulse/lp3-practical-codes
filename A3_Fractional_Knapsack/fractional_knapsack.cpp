#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

struct Item {
    int id;
    double profit, weight;
};

bool check(Item a, Item b) { return a.profit / a.weight > b.profit / b.weight; }

int main() {
    int n;
    double capacity, total = 0;
    cout << "Enter number of items: ";
    cin >> n;
    vector<Item> items(n);
    cout << "Enter the profit and weight of items: " << endl;
    for (int i = 0; i < n; i++) {
        items[i].id = i + 1;
        cin >> items[i].profit >> items[i].weight;
    }
    cout << "Enter the capacity of the knapsack: ";
    cin >> capacity;

    sort(items.begin(), items.end(), check);
    for (Item i : items) {
        if (capacity == 0) break;
        double fraction = min(1.0, capacity / i.weight);
        capacity -= fraction * i.weight;
        total += fraction * i.profit;
        if (fraction == 1) cout << "Item " << i.id << " taken fully." << endl;
        else cout << "Item " << i.id << " taken fractionally " << fraction << endl;
        if (fraction < 1) break;
    }
    cout << "Max profit: " << total << endl;
}
