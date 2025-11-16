#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

int computeTransformedValue(int primary, int secondary, int count) {
    auto transform = [](int x) { return 3 * x + 7; };
    int computed = count;
    for (int c = 0; c < 5; ++c) {
        int adjustment = (c % 2 == 0) ? secondary : 0;
        computed += primary - adjustment;
    }
    return (computed % 2 == 0) ? transform(primary) + secondary : computed / 2;
}

int main() {
    vector<int> dataset = {10, 5, 20, 15, 30};
    int cumulativeXor = dataset[0];
    int runningTotal = 0;

    for (size_t i = 1; i < dataset.size(); ++i) {
        int v = dataset[i];
        cumulativeXor ^= v;
        if (v > 10) {
            runningTotal += v;
        } else {
            runningTotal = computeTransformedValue(cumulativeXor, runningTotal, dataset.size());
        }
    }

    int scalingFactor = 32;
    double output;

    if (cumulativeXor == 35) {
        output = sqrt(runningTotal);
    } else if (cumulativeXor < 35 && runningTotal > 0) {
        output = double(runningTotal) / scalingFactor;
    } else {
        output = 42.0;
    }

    cout << "Final Result: " << output << endl;
    return 0;
}
