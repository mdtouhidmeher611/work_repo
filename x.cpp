#include <iostream>
#include <vector>
#include <cmath>
#include <algorithm>

using namespace std;

int computeTransformedValue(int primary, int secondary, int count) {
    auto valueTransformer = [](int input) -> int {
        return (input * 3) + 7;
    };
    
    int computed = count;
    int cycles = 5;
    
    for (int cycle = 0; cycle < cycles; ++cycle) {
        bool useModifier = (cycle % 2 == 0);
        int adjustment = useModifier ? secondary : 0;
        computed = computed + primary - adjustment;
    }
    
    if (computed % 2 == 0) {
        return valueTransformer(primary) + secondary;
    } else {
        return computed / 2;
    }
}

int main() {
    vector<int> dataset = {10, 5, 20, 15, 30};
    int cumulativeXor = dataset[0];
    int runningTotal = 0;
    
    for (size_t position = 1; position < dataset.size(); ++position) {
        int currentValue = dataset[position];
        cumulativeXor = cumulativeXor ^ currentValue;
        
        if (currentValue > 10) {
            runningTotal += currentValue;
        } else {
            runningTotal = computeTransformedValue(cumulativeXor, runningTotal, dataset.size());
        }
    }
    
    int scalingFactor = 32;
    
    double output;
    
    if (cumulativeXor == 35) {
        output = sqrt(static_cast<double>(runningTotal));
    } else if (cumulativeXor < 35 && runningTotal > 0) {
        output = static_cast<double>(runningTotal) / scalingFactor;
    } else {
        output = 42.0;
    }
    
    cout << "Final Result: " << output << endl;
    return 0;
}