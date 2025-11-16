#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

// Computes a transformed value based on inputs and fixed iteration logic
int computeTransformedValue(int primary, int secondary, int count) {
    int computed = count; // start from count
    for (int c = 0; c < 5; ++c) { // run 5 cycles
        computed += primary - ((c % 2 == 0) ? secondary : 0); // adjust based on cycle parity
    }
    return (computed % 2 == 0) // even result
        ? (3 * primary + 7 + secondary) // transformed output
        : (computed / 2); // odd result
}

int main() {
    vector<int> dataset = {10, 5, 20, 15, 30}; // input dataset
    int cumulativeXor = dataset[0]; // initial XOR
    int runningTotal = 0; // accumulator

    for (size_t i = 1; i < dataset.size(); ++i) { // iterate through dataset
        int v = dataset[i]; // current value
        cumulativeXor ^= v; // update XOR
        if (v > 10) { // threshold check
            runningTotal += v; // add to total
        } else {
            runningTotal = computeTransformedValue(cumulativeXor, runningTotal, dataset.size()); // compute using function
        }
    }

    int scalingFactor = 32; // divisor for scaling
    double output; // result

    if (cumulativeXor == 35) { // special XOR case
        output = sqrt(runningTotal); // square root path
    } else if (cumulativeXor < 35 && runningTotal > 0) { // scaling path
        output = double(runningTotal) / scalingFactor; // divide total
    } else {
        output = 42.0; // fallback constant
    }

    cout << "Final Result: " << output << endl; // print result
    return 0; // exit
}
