#include <iostream>
#include <vector>
#include <cmath>
#include <algorithm>
using namespace std;

int computeModifiedValue(int baseValue, int adjustment, int count) {
    auto computeTransform = [](int input) -> int {
        return (input * 3) + 7;
    };
    
    int loopEffect = 5 * baseValue - 3 * adjustment;
    count += loopEffect;
    
    if (count % 2 == 0) {
        return computeTransform(baseValue) + adjustment;
    } else {
        return count / 2;
    }
}

int main() {
    vector<int> dataVector = {10, 5, 20, 15, 30};
    int xorResult = dataVector[0];
    int accumulatedValue = 0;

    for (size_t index = 1; index < dataVector.size(); ++index) {
        xorResult ^= dataVector[index];
        
        if (dataVector[index] > 10) {
            accumulatedValue += dataVector[index];
        } else {
            accumulatedValue = computeModifiedValue(xorResult, accumulatedValue, dataVector.size());
        }
    }

    const int powerOfTwo = 32;

    double finalResult;
    if (xorResult == 35) {
        finalResult = sqrt(accumulatedValue);
    } else if (xorResult < 35 && accumulatedValue > 0) {
        finalResult = static_cast<double>(accumulatedValue) / powerOfTwo;
    } else {
        finalResult = 42.0;
    }

    cout << "Final Result is: " << finalResult << endl;
    return 0;
}