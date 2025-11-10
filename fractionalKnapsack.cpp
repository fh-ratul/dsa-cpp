#include <iostream>
#include <vector>
using namespace std;

void fractionalKnapsack(int n, vector<int>& weight, vector<int>& value, int capacity) {
    vector<double> ratio(n);

    // Calculate value/weight ratio
    for (int i = 0; i < n; i++) {
        ratio[i] = (double)value[i] / weight[i];
    }

    // Selection sort: sort by ratio in descending order
    for (int i = 0; i < n - 1; i++) {
        int maxIndex = i;
        for (int j = i + 1; j < n; j++) {
            if (ratio[j] > ratio[maxIndex]) {
                maxIndex = j;
            }
        }

        // Swap ratio
        swap(ratio[i], ratio[maxIndex]);

        // Swap weight
        swap(weight[i], weight[maxIndex]);

        // Swap value
        swap(value[i], value[maxIndex]);
    }

    double maxValue = 0.0;

    for (int i = 0; i < n; i++) {
        if (capacity == 0) break;

        if (weight[i] <= capacity) {
            maxValue += value[i];
            capacity -= weight[i];
        } else {
            maxValue += ratio[i] * capacity;
            break;
        }
    }

    cout << "Maximum value in knapsack = " << maxValue << endl;
}

int main() {
    int n = 7;
    vector<int> weight = {3, 1, 4, 2, 9, 4, 3};
    vector<int> value = {12, 5, 16, 7, 9, 11, 6};
    int capacity = 15;

    fractionalKnapsack(n, weight, value, capacity);

    return 0;
}
